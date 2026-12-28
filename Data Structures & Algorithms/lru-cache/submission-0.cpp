class LRUCache {
public:
    vector<pair<int, int>> data;
    int cap;

    LRUCache(int capacity) {
        cap = capacity;
        
    }
    
    int get(int key) {
        for(int i=0;i<data.size();i++){
            if(data[i].first == key){
                int val = data[i].second;

                data.erase(data.begin()+i);

                data.push_back({key, val});



                return val;
            }
            
        }
        return -1;
    }
    
    void put(int key, int value) {

        if(cap == 0){
            return;
        }

        for(int i=0;i<data.size();i++){
            if(data[i].first == key){
                

                data.erase(data.begin()+i);

                data.push_back({key,value});

                return;
            }
            
        }

        if(cap == data.size()){
            data.erase(data.begin());

        }

        data.push_back({key,value});

        return;


        
    }
};
