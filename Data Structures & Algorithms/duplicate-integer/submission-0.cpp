class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int>s;
        for(auto&i : nums){
            if(s.find(i) != s.end()){
                return 1;
            }else{
                s.insert(i);
            }
        }
        return 0;

        



    }
};
