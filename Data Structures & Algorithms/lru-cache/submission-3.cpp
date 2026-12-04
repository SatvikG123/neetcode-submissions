struct Data{
    int key;
    int value;
    bool used;
    Data(){
        used = false;
    }
    Data(int k, int v){
        key = k;
        value = v;
        used = false;
    }
};

class LRUCache {
public:
    int l;
    Data *d;
    vector <Data*> v;
    LRUCache(int capacity) {
        l = capacity;
    }
    
    int get(int key) {
        if (v.size() == 0){
            return -1;
        }
        Data *x = nullptr;
        for (int i = 0; i < v.size(); i++){
            if (v[i]->key == key){
                v[i]->used = true;
                x = v[i];
                v.erase(v.begin() + i);
                v.push_back(x);
                return x->value;
            }
        }
        return -1;
        
    }
    
    void put(int key, int value) {
        Data *x = nullptr;
        for (int i = 0; i < v.size(); i++){
            if (v[i]->key == key){
                v[i]->value = value;
                x = v[i];
                v.erase(v.begin() + i);
                v.push_back(x);
                return;
            }
        }
        d = new Data(key, value);
        if (v.size() >= l){
            v.erase(v.begin());
        }
        v.push_back(d);
        
    }
};
