class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        int size_of_token = tokens.size();
        for(int i=0;i<size_of_token;i++)
        {
            if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/")
            {
                int val=0;
                int first_ele = st.top();
                st.pop();
                int second_ele = st.top();
                st.pop();
                if(tokens[i]=="+")
                {
                    st.push(first_ele + second_ele);
                }
                if(tokens[i]=="-")
                {
                    st.push(second_ele - first_ele);
                }
                if(tokens[i]=="*")
                {
                    st.push(first_ele * second_ele);
                }
                if(tokens[i]=="/")
                {
                    st.push(second_ele/first_ele);
                }

            }
            else
            {
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();


    }
};
