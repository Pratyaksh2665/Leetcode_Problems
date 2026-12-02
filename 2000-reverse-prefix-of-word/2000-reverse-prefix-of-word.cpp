class Solution {
public:
    string reversePrefix(string s, char ch) {
        int n = s.length();
        int i=0;
        while(i<n && s[i]!=ch)
        {
            i++;
        }
        if(s[i]!=ch) return s;
        string s1 = s.substr(0,i+1);
        string s2 = "";
        if(i+1 < n) s2=s.substr(i+1);

        reverse(s1.begin(),s1.end());

        return s1+s2;
    }
};