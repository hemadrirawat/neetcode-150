class Solution {
public:
    bool check(char a , char b)
    {
        if((a=='('&& b==')')||(a=='{'&& b=='}')||(a=='['&& b==']'))
        {
            return true;
        }
        return false;
    }
    bool isValid(string s) {
        stack<char>st;
        int len = s.length();
        for(int i=0;i<len;i++)
        {
            if(s[i]=='[' || s[i]=='{' || s[i]=='(')
            {
                st.push(s[i]);
            }
            else
            {
                if(st.empty()) return false;
                bool flag = check(st.top(), s[i]);
                if(flag == false)
                {
                    return false;
                }
                st.pop();
            }

        }
        return st.empty() == true ? true:false;
        
    }
};
