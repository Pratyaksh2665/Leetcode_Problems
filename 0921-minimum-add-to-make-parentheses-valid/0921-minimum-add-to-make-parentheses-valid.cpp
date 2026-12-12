class Solution {
public:
    int minAddToMakeValid(string s) {
        int cnt = 0;
        stack<char>st;

        for(auto it:s)
        {
            if(it == '(') 
            {
                st.push(it);
                cnt++;
            }
            else
            {
                if(st.size()>0 && st.top()=='(')
                {
                    st.pop();
                    cnt--;
                }
                else cnt++;
               
            }
        }

        return cnt;
    }
};