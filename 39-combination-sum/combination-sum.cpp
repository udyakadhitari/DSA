class Solution {
public:

    void solve(vector<int>& arr, int target,vector<vector<int>>& ans,int idx,vector<int> curr)
    {


        if(idx == arr.size())
        {
            if(target == 0) 
            {
                ans.push_back(curr);
                return;
            }
            return;
        }

        //choosing 
        
        if(arr[idx] <= target)
        {
            curr.push_back(arr[idx]);
            solve(arr,target - arr[idx],ans,idx,curr);
            curr.pop_back();
        }

        solve(arr,target,ans,idx+1,curr);


    }


    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> curr;

        solve(candidates,target,ans,0,curr);

        return ans;
        
        
    }
};