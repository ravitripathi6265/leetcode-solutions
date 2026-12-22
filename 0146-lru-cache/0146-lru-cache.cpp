class LRUCache {
private :
public:
    struct node{
        int key;
        int val;
       struct node * next;
       struct node* prev;
       node(int key,int val){
        this->key = key;
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
       }
    };
   

    unordered_map<int,node*>m;
    int cap;
    node *head;
    node *tail;
    LRUCache(int capacity) {
         cap = capacity;
          head = new node(-1,-1);
           tail = new node(-1,-1);
         head ->next = tail;
         tail->prev = head;
    }

    void insertnode(node * t){
          t->next = head->next;
          t->prev = head;
          head->next->prev = t;
          head ->next = t;

       }
    void deletenode(node *t){
        node * p = t->next;
        node * n = t->prev;
        n->next = p;
        p->prev = n;
       
    }
    
    int get(int key) {
       if(m.find(key) != m.end()){
          node *temp = m[key];
          
          deletenode(temp);
          insertnode(temp);
          return temp->val;
       }
       else {
        return -1;
       }
    }
    
    void put(int key, int value) {
        if(m.find(key) != m.end()){
             m[key]->val  = value;
             deletenode(m[key]);
             insertnode(m[key]);
        }
        else {
            if(m.size() ==cap){
                
                m.erase(tail->prev->key);
                deletenode(tail->prev);
            }
            
               node* temp = new node(key,value);
               insertnode(temp);
               m[key] = temp;
        
            
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */