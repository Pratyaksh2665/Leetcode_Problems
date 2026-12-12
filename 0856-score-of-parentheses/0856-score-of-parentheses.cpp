class Solution {
public:
    int scoreOfParentheses(string s) {
        
        stack<int>st;

        for(auto it:s)
        {
            if(it=='(') st.push(0);
            else
            {
                int val = st.top();
                st.pop();
                if(val==0)
                {
                    val = 1;

                }
                else val = 2*val;

                if(!st.empty())
                {
                    int top = st.top();
                    st.pop();
                    st.push(val + top);
                }
                else st.push(val);
            }
        }

        return st.top();
    }
};