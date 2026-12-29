class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();

        vector<int> freq(n+1, 0);
        int duplicate = - 1, missing = -1;

        for(int i=0; i<n; i++){
            freq[nums[i]]++;
        }

        for(int i=1; i<=n; i++){
            if(freq[i] == 2)
                duplicate = i;
            
            else if(freq[i] == 0)
                missing = i;
        }
        return {duplicate, missing};
    }
};