class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n1 = ransomNote.size();
        int n2 = magazine.size();
        vector<int>v1(26,0);
        vector<int>v2(26,0);
        for(auto it:ransomNote)
        {
            v1[it-'a']++;
        }
        for(auto it:magazine)
        {
            v2[it-'a']++;
        }

        for(int i=0;i<26;i++)
        {
            if(v1[i]>v2[i])
            {
                return false;
            }
        }

        return true;
    }
};