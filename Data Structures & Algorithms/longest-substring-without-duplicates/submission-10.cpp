class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>mp;
        int left =0,right =0;
        int max_length = 0;
        while(right < s.size()){
            if(mp.find(s[right])== mp.end()){
                mp.insert({s[right],right});
            }else{
                //cout<<"the max_length"<<max_length<<endl;
                if(mp[s[right]] >= left){
                left = mp[s[right]] + 1;
                }
                //cout<<"left is "<<left<<endl;
                mp[s[right]] = right;  
            }
                    max_length = max(max_length, right -left+1);
        right++;
        }

        //cout<<"the max_length"<<max_length<<endl;
        return max_length;
        
    }
};
