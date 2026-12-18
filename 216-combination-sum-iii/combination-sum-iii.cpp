class Solution {
public:
    void solve(int k, int n,vector<vector<int>>& ans, vector<int>& curr, int idx , vector<int> arr)
    {
        if(n == 0 && k == 0)
        {
            ans.push_back(curr);
            return;
        }

        if(n <= 0 || k <= 0 || idx == arr.size())
            return;

        
        curr.push_back(arr[idx]);
        solve(k-1,n-arr[idx],ans,curr,idx+1,arr);
        curr.pop_back();
        

        //not take

        solve(k,n,ans,curr,idx+1,arr);


    }


    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>> ans;
        vector<int> curr;
        vector<int> arr = {1,2,3,4,5,6,7,8,9};

        solve(k,n,ans,curr,0,arr);

        return ans;


        
    }
};