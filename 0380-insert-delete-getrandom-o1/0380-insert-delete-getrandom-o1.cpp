class RandomizedSet {
public:
    unordered_map<int,int>m;
    vector<int>vt;

    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(m.find(val)!= m.end())return false;
        else {
            m[val] = vt.size();
            vt.push_back(val);
            return true;
        }
    }
    
    bool remove(int val) {
        if(m.find(val)== m.end())return false;
        else {
            int idx = m[val];
            int l = vt.size()-1;
            vt[idx] = vt[l];
            m[vt[idx]] = idx;
            m.erase(val);
            vt.pop_back();
            return true;

        }
    }
    
    int getRandom() {
        int id = rand() % vt.size();
        return vt[id];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */