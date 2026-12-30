class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        

        stack<int> st;
        vector<int> ans(nums.size(), -1);


        for(int i = 2*nums.size() - 1 ; i >= 0 ; i--)
        {
            int curr = nums[i % nums.size()];
            while(!st.empty() && st.top() <= curr)
            {
                st.pop();
            }

            if(i < nums.size() && !st.empty())
            {
                ans[i] = st.top();
            }

            st.push(curr);

        }

        

        return ans;

     
    }
};