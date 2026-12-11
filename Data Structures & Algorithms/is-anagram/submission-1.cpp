class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
            return 0;
        vector<char>words(26,0);
        for(auto &i: s){
            words[i - 97]++;
        }
        for(auto &i : t){
            if(words[i - 97]){
                words[i-97]--;
            }else{
                return 0;
            }
        }
        return 1;
        
    }
};
