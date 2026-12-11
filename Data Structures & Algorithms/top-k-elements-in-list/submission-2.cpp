class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        typedef pair<int,int> p;
        vector<int>topk;
        priority_queue<p>pq;
        unordered_map<int,int>mp;
        for(auto &i :nums){
            mp[i]++;
        }
        for(auto &k : mp){
            pq.push(make_pair(k.second, k.first));
        }
while (!pq.empty() && topk.size() < k) {
    topk.push_back(pq.top().second);
    pq.pop();
}
        return topk;
        
    }
};

