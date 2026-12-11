class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>my_map;
        vector<vector<string>>anagram_grp;
        for(auto &s:strs){
            string str = s;
            sort(str.begin(),str.end());
            if(my_map.find(str) == my_map.end()){
                my_map[str].emplace_back(s);
            }else{
                my_map[str].emplace_back(s);
            }
        }
        for(auto &ang :my_map){
            anagram_grp.push_back(ang.second);
        }
        return anagram_grp;

        
    }
};
