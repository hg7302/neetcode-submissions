class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>my_map;
        for(int i=0;i<nums.size();i++){
            //cout<<"finding the value "<<i<<endl;
            my_map.insert({nums[i],i});
            //cout<<"the value in mao"<<my_map[nums[i]]<<endl;
        }
        for(int i=0;i<nums.size();i++){
            int find_elem = target- nums[i];
            //cout<<"the find_elem"<<find_elem<<endl;
            if(my_map.find(find_elem) != my_map.end()){
                if(my_map[find_elem] !=i){
                    if(i> my_map[find_elem])
                        return {my_map[find_elem], i};
                    return {i,my_map[find_elem]};
                }
            }
        }
        return {};
    }
};
