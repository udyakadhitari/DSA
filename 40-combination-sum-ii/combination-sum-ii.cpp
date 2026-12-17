class Solution {
public:

    void solve(vector<int>& arr, int target,vector<vector<int>>& ans, vector<int>& curr, int idx)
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


        //take it

        if(arr[idx] <= target)
        {
            curr.push_back(arr[idx]);
            solve(arr,target-arr[idx],ans,curr,idx+1);
            curr.pop_back();
        }

        // not take
        int next = idx + 1;

        while(next < arr.size() && arr[next] == arr[idx])
        {
            next++;
        }

        solve(arr,target,ans,curr,next);
    }

    
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> curr;
        

        solve(candidates,target,ans,curr,0);

        return ans;
        
    }
};