class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {

        stack<int> st;

        for(int i = 0; i < arr.size(); i++)
        {
            bool alive = true;

            while(!st.empty() && st.top() > 0 && arr[i] < 0)
            {
                if(abs(st.top()) < abs(arr[i]))
                {
                    st.pop();
                }
                else if(abs(st.top()) == abs(arr[i]))
                {
                    st.pop();
                    alive = false;
                    break;
                }
                else
                {
                    alive = false;
                    break;
                }
            }

            if(alive)
            {
                st.push(arr[i]);
            }
        }

        vector<int> ans;

        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};