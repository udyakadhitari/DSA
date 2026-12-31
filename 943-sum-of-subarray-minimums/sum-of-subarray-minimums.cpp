class Solution {
public:

    vector<int> pse(vector<int>& arr)
    {
        stack<int> st;
        vector<int> ans(arr.size());

        for(int i =0 ; i < arr.size(); i++)
        {
            while(!st.empty() && arr[st.top()] >= arr[i])
            {
                st.pop();
            }

            ans[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        return ans;
        
    }

    vector<int> nse(vector<int>& arr)
    {
        stack<int> st;
        vector<int> ans(arr.size());

        for(int i = arr.size() - 1; i >= 0; i--)
        {
            while(!st.empty() && arr[st.top()] > arr[i])
            {
                st.pop();
            }

            ans[i] = st.empty() ? arr.size() : st.top();

            st.push(i);
        }

        return ans;
        
    }

    


    int sumSubarrayMins(vector<int>& arr) {

        int mod = 1e9 + 7 ;

        long long total = 0;
        vector<int> PSE = pse(arr);
        vector<int> NSE = nse(arr);


        

        for(int i =0 ; i < arr.size() ; i++)
        {
            
            int left = i - PSE[i];
            int right = NSE[i] - i;

            total = (total + (1LL * left * right * arr[i] )) % mod ;
        }

        return total;



    }
};