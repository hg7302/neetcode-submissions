class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() ==0){
            return 0;
        }
        unordered_map<int,int>my_map;
        vector<int>possible_seq;
        int max_seq(1);
        for(auto &i: nums){
            my_map[i]++;
        }
        for(int i=0;i<nums.size();i++){
            if(my_map.find(nums[i] -1) == my_map.end() && (my_map.find(nums[i]+1) != my_map.end())){
                cout<<"pusing the possible_seq"<<nums[i]<<endl;
                possible_seq.push_back(nums[i]);
            } 
        }
        cout<<"contents of map"<<endl;
        for(auto&itr : my_map){
            cout<<itr.first<<" "<<itr.second<<endl;
        }
        for(auto &val : possible_seq){
                int seq = 1; // include the starting value
    int current_val = val;
            cout<<"the val found is"<<val<<endl;
    while(my_map.find(current_val + 1) != my_map.end()) {
        current_val++;
        cout << "checking the value " << current_val << endl;
        seq++;
    }
            max_seq = max(seq,max_seq);
        }
        return max_seq;



        
    }
};
