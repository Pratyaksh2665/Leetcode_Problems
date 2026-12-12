class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        int mod=1e9+7;
        int total=0;
        stack<int>st;
        stack<int>st2;
        vector<int>nge(n);
        vector<int>pge(n);// agar hmm strictly greater ki jagah equal bhi rkh de to edge case of double counting of the 1,1 got clear 
        for(int i=n-1;i>=0;i--)
        {
            while(st.size()>0 && arr[st.top()]>=arr[i]) st.pop();
            if(st.empty()) nge[i]=n;
            else 
            {
                nge[i]=st.top();

            }
            st.push(i);
        }

        for(int i=0;i<n;i++)
        {
            while(st2.size()>0 && arr[st2.top()]>arr[i]) st2.pop(); // removed strictness keval greater element ko hi remove kr rhe h
            if(st2.empty()) pge[i]=-1;
            else 
            {
                pge[i]=st2.top();

            }
            st2.push(i);
        }

        for(int i=0;i<n;i++)
        {
            int left=i-pge[i];
            int right=nge[i]-i;

            total=(total+((right * left)*1LL * arr[i])%mod)%mod;
        }
        return total;
        
    }
};