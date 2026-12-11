class Solution {
public:
    bool isValid(string s) {
        stack<char>s1;
        for(int i=0;i<s.size();i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                cout<<"pushing ch"<<endl;
                s1.push(s[i]);
            }else{
                if(s1.empty()){
                    return false;
                }
                if(s[i] == ')'  && s1.top() == '('){
                                    s1.pop();
                    continue;
                }
                else if(s[i] == '}'  && s1.top() == '{'){
                                    s1.pop();
                    continue;
                }
                else if(s[i] == ']'  && s1.top() == '['){
                                    s1.pop();
                    continue;
                }else{
                    return false;
                }

            }
        }
        return s1.empty();
        
        
    }
};
