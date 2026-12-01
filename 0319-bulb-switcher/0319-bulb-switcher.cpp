class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
// class Solution {
// public:
//     int bulbSwitch(int n) {
//         if(n==0 || n==1) return n;

//         vector<int>v(n,1);
//         for(int i=2;i<=n;i++)
//         {
//             for(int j=i-1;j<n;j+=i)
//             {
//                 v[j]=1-v[j];
//             }
//         }

//         int cnt=0;
//         int i=0;
//         while(i<n)
//         {
//             if(v[i]==1)cnt++;
//             i++;
//         }
//         return cnt;
//     }
// };