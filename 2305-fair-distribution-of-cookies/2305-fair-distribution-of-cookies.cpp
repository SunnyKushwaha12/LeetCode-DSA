class Solution {
public:
    int ans = INT_MAX;

    void solve(vector<int>& cookies, vector<int>& child, int index) {

        // All bags distributed
        if(index == cookies.size()) {

            int unfairness = 0;

            for(int x : child)
                unfairness = max(unfairness, x);

            ans = min(ans, unfairness);
            return;
        }

        // Try giving current bag to every child
        for(int i = 0; i < child.size(); i++) {

            // Give cookies[index] to child i
            child[i] += cookies[index];

            solve(cookies, child, index + 1);

            // Backtracking
            child[i] -= cookies[index];
        }
    }

    int distributeCookies(vector<int>& cookies, int k) {

        vector<int> child(k, 0);

        solve(cookies, child, 0);

        return ans;
    }
};