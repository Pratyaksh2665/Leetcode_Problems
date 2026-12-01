class Solution {
public:
    int findTheWinner(int n, int k) {
        int cnt = n;
        vector<int>v(n+1,1);

        int i = 1;
        while(cnt > 1)
        {
            int steps = k;

            while(steps > 1)
            {
                i++;

                if(i > n) i = 1;

                if(v[i] == 1)
                    steps--;
            }

            v[i] = 0;
            cnt--;

            while(v[i] == 0)
            {
                i++;
                if(i > n) i = 1;
            }
        }

        for(int i=1; i<=n; i++)
        {
            if(v[i] == 1) return i;
        }

        return 0;
    }
};