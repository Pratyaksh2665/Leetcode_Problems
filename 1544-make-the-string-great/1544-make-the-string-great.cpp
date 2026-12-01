class Solution {
public:
    string treak(string s)
    {
        int n=s.length();
        int i=0;
        while((i+1)<n)
        {
            if((s[i]-'a' == s[i+1]-'A')||(s[i]-'A' == s[i+1]-'a'))
            {
                string s1 = s.substr(0,i);
                string s2 = s.substr(i+2);
                s = s1+s2;
                return treak(s);
            }
            i++;
        }
        return s;
    }
    string makeGood(string s) {
        return treak(s);
    }
};