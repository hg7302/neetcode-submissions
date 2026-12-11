class Solution {
public:
    bool isPalindrome(string s) {
        int left =0, right= s.size()-1;

        while(left <= right)
        {
            cout<<"c"<<s[left]<<" "<<s[right]<<endl;
            if(isalnum(s[left]) || isalnum(s[right])){
                cout<<"com"<<s[left]<<" "<<s[right]<<endl;
                if(!(isalnum(s[left]))){
                    cout<<"comp"<<s[left]<<" "<<s[right]<<endl;
                    left++;
                }
                else if(!(isalnum(s[right]))){

                    cout<<"compar"<<s[left]<<" "<<s[right]<<endl;
                    right--;
                }
                else{
                    if(tolower(s[left]) == tolower(s[right]))
                    {
                        cout<<"compari"<<s[left]<<" "<<s[right]<<endl;
                    left++;
                    right--;
                    continue;
                    }else{
                        cout<<"comparin"<<s[left]<<" "<<s[right]<<endl;
                        return 0;
                    }

                }

            }
            else{
                left++;
                right--;
            }

        cout<<"the left value"<<left<<" "<<"the right value"<<right<<endl;
            
        }
        return 1;
        
    }
};
