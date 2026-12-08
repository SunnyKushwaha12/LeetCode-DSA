class Solution {
public:
    int ans = INT_MAX;

    void solve(vector<int> & cookies, vector<int> & child, int index){
        if(index == cookies.size()){
            int unfairness = 0;

            for(int x : child){
                unfairness = max(unfairness, x);
            }

            ans = min(ans, unfairness);
            return;
        }

        // try giving current bag to the evry child

        for(int i=0; i<child.size(); i++){
            
            child[i] += cookies[index];
            solve(cookies, child, index +1);
            // backtraking
            child[i] -= cookies[index];
        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        vector<int> child(k,0);
        solve(cookies, child, 0);
        return ans;
    }
};