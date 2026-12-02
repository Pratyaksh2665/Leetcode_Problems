class Solution {
public:
    int maxm = 0;
    int maxDepth(string s) {
        int n = s.length();
        int cnt=0;
        for(auto it:s)
        {
            if(it=='(') 
            {
                cnt++;
                maxm=max(maxm,cnt);
            }
            else if(it==')')
            {
                cnt--;
            }
        }

        return maxm;
    }
};