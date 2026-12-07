// class Solution {
// public: 
//     int solve(vector<int>& price, vector<vector<int>> &special, vector<int> & needs){
//         int ans =0;

//         for(int i=0; i<needs.size(); i++)
//             ans += needs[i] * price[i];

//         // try evry special offers 
//         for(int i=0; i<special.size(); i++){

//             bool valid = true;

//             for(int j=0; j<needs.size(); j++){
//                 if(special[i][j] > needs[j]){
//                     valid = false;
//                     break;
//                 }
//             }
//             if(!valid)
//                 continue;
            
//             // apply special offer
//             for(int j=0; j<needs.size(); j++){
//                 needs[j] -= special[i][j];
//             }

//             // recursion call
//             int cost = special[i].back() + solve(price, special, needs);

//             ans = min(ans, cost);

//             // backtraking
//             for(int j=0; j<needs.size(); j++)
//                 needs[j] += special[i][j];

//         }
//         return ans;
//     }
//     int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
//         return solve(price, special, needs);
//     }
// };




class Solution {
public: 
    unordered_map<string, int> dp;
    int solve(vector<int>& price, vector<vector<int>> &special, vector<int> & needs){
        // Create key from current needs
        string key = "";
        for(int x : needs)
            key += to_string(x) + ",";

        if(dp.count(key))
            return dp[key];

        int ans = 0;


        for(int i=0; i<needs.size(); i++)
            ans += needs[i] * price[i];

        // try evry special offers 
        for(int i=0; i<special.size(); i++){

            bool valid = true;

            for(int j=0; j<needs.size(); j++){
                if(special[i][j] > needs[j]){
                    valid = false;
                    break;
                }
            }
            if(!valid)
                continue;
            
            // apply special offer
            for(int j=0; j<needs.size(); j++){
                needs[j] -= special[i][j];
            }

            // recursion call
            int cost = special[i].back() + solve(price, special, needs);

            ans = min(ans, cost);

            // backtraking
            for(int j=0; j<needs.size(); j++)
                needs[j] += special[i][j];

        }
        return dp[key] = ans;
    }
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        dp.clear();
        return solve(price, special, needs);
    }
};