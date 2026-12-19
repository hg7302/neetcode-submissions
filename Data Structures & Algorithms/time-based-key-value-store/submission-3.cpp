class TimeMap {
private:
typedef pair<int,string> p;
public:
    string key;
    string value;
    int timestamp;
    int timestamp_prev = 0;
    unordered_map<string, vector<p>>mp;
    TimeMap() {

    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});

    }
    
    string get(string key, int timestamp) {
        int found =-1;
        if(mp.find(key) == mp.end()){
            return "";
        }
        const auto&vec = mp[key];
        int low = 0, high = vec.size()-1;
        while(low<=high){

            int mid = low+(high - low)/2;
        
            if(vec[mid].first == timestamp){
                return vec[mid].second;
            }else if(vec[mid].first <timestamp){
                found = mid;
                //cout<<"got the element"<<found<<endl;
                low= mid+1;
            }else{
                high= mid-1;
            }
        }
        return found == -1 ? "" : vec[found].second;

        
    }
};
