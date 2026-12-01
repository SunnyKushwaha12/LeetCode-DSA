class Solution {
public:
    int ans = 0;
    unordered_set<string> used;

    void solve(string& s, int start, int count){
        if(start == s.size()){
            ans = max(ans, count);
            return;
        }
        for(int i = start; i<s.size(); i++){
            string sub = s.substr(start, i - start + 1);

            if(used.count(sub))
                continue;
            
            used.insert(sub);
            solve(s, i+1, count+1);
            used.erase(sub);
        }

    }
    int maxUniqueSplit(string s) {
        solve(s, 0, 0);
        return ans;
    }
};