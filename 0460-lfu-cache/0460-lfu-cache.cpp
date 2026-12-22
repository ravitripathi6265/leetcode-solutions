class LFUCache {
public:
    struct node {
        int key, val, fr;
        node *next, *prev;

        node(int key, int val, int fr) {
            this->key = key;
            this->val = val;
            this->fr = fr;
            next = NULL;
            prev = NULL;
        }
    };

    int cap, f;
    unordered_map<int,node*> m;
    unordered_map<int,node*> head;
    unordered_map<int,node*> tail;

    LFUCache(int capacity) {
        cap = capacity;
        f = 0;
    }

    void insertnode(int fr, node* t) {
        if (head[fr] == NULL) {
            head[fr] = new node(-1, -1, fr);
            tail[fr] = new node(-1, -1, fr);

            head[fr]->next = tail[fr];
            tail[fr]->prev = head[fr];
        }

        t->next = head[fr]->next;
        t->prev = head[fr];

        head[fr]->next->prev = t;
        head[fr]->next = t;
    }

    void deletenode(int fs, node* t) {
        node* n = t->next;
        node* p = t->prev;

        p->next = n;
        n->prev = p;

        if (head[fs]->next == tail[fs]) {
            if (f == fs) {
                f++;
            }
        }
    }

    int get(int key) {
        if (m.find(key) == m.end()) return -1;

        node* temp = m[key];

        deletenode(temp->fr, temp);

        temp->fr++;

        insertnode(temp->fr, temp);

        return temp->val;
    }

    void put(int key, int value) {
        if (cap == 0) return;

        if (m.find(key) != m.end()) {
            node* temp = m[key];

            temp->val = value;

            deletenode(temp->fr, temp);

            temp->fr++;

            insertnode(temp->fr, temp);
        }
        else {
            if (m.size() == cap) {
                node* temp = tail[f]->prev;

                deletenode(f, temp);

                m.erase(temp->key);
                delete temp;
            }

            node* t = new node(key, value, 1);

            f = 1;

            insertnode(1, t);

            m[key] = t;
        }
    }
};