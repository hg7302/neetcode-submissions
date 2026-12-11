class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>top_k_elements;
        typedef pair<int,int> pd;
        priority_queue<pd>ck;
        unordered_map<int,int> my_map;
        for(int num : nums){
            my_map[num]++;
        }
        for(auto &itr : my_map){
            ck.push(make_pair(itr.second, itr.first));
        }
        while(!ck.empty() && k--){
            int push_elements= ck.top().second;
            top_k_elements.push_back(push_elements);
            ck.pop();
        }
        return top_k_elements;
        
    }
};
