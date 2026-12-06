class Solution {
public:
    bool used[16] = {};
    int target;
    bool solve(vector<int> & nums, int currSum, int count, int start){
        if(count == 0)
            return true;
        
        if(currSum == target)
            return solve(nums, 0, count-1, 0);
        
        for(int i=start; i<nums.size(); i++){
            
            if(used[i])
                continue;

             // Skip duplicate choices at this level
            if(i > start && nums[i] == nums[i-1] && !used[i-1])
                continue;

            if(currSum + nums[i] > target)
                continue;
            
            used[i] = true;

            if(solve(nums, currSum + nums[i], count, i+1))   
                return true;

            // backtraking
            used[i] = false;
        }
        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int total = 0;

        for(int x: nums)
            total += x;
        
        if(total % k !=0 )
            return false;
        
        target = total / k;
        
        sort(nums.rbegin(), nums.rend());

        if(nums[0] > target)
            return false;
        
        return solve(nums, 0, k, 0);
    }           
};   