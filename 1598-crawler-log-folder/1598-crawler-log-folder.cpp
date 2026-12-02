class Solution {
public:
    int minOperations(vector<string>& logs) {
        int cnt=0;
        for(auto it:logs)
        {
            string s = it;
            int n = s.length();
            if(n>=3 && (s[n-1]=='/'&&s[n-2]=='.' && s[n-3]=='.'))
            {
                if(cnt>0)cnt--;
            }

            if(s[n-1]=='/'&& s[n-2]!='.')cnt++;
        }
        return cnt;
    }
};