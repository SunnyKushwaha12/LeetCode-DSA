class Solution {
public:
    int target;
    vector<int> sides = vector<int>(4,0);

    bool solve(vector<int> & matchsticks, int index){

        if(index == matchsticks.size())
            return true;
        
        for(int i=0; i<4; i++){

            if(sides[i] + matchsticks[index] > target)
                continue;
            
            sides[i] += matchsticks[index];

            if(solve(matchsticks, index +1 ))
                return true;

            // backtracking
            sides[i] -= matchsticks[index];
        }
        return false;
    }
    bool makesquare(vector<int>& matchsticks) {
        int total = 0;

        for(int x : matchsticks)
            total += x;

        if(total % 4 != 0)
            return false;
        
        target = total / 4;

        sort(matchsticks.rbegin(), matchsticks.rend());

        return solve(matchsticks, 0);
        
    }
};