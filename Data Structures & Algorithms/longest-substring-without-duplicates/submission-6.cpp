class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char, int>count;
        int left_ptr =0 ;
        int max_size =0;
        for(int i=0;i<s.size();i++)
        {
            char t = s[i];
            if(count.find(s[i]) == count.end())
            {
                count[s[i]] = i;
            }
            else{
        if (count[s[i]] >= left_ptr)
        {
            left_ptr = count[s[i]] + 1;
        }
                //cout<<i -left_ptr  <<endl;
        count[s[i]] = i;
    }

    max_size = max(max_size, i - left_ptr + 1);
        }
        return max_size;
        
    }
};
