class Solution {
public:

    void solve(vector<int>& nums,int idx, vector<int>& curr,vector<vector<int>>& ans)
    {

        if(idx == nums.size())
        {
            ans.push_back(curr);
            return;
        }

        // take

        curr.push_back(nums[idx]);
        solve(nums,idx+1,curr,ans);
        curr.pop_back();

        // not take

        int n = idx + 1;

        while(n < nums.size() && nums[n] == nums[n-1])
        {
            n++;
        }

        solve(nums,n,curr,ans);

    }


    vector<vector<int>> subsetsWithDup(vector<int>& nums) {


        sort(nums.begin(),nums.end());

        vector<vector<int>> ans;
        vector<int> curr;

        solve(nums,0,curr,ans);

        return ans;





        
    }
};