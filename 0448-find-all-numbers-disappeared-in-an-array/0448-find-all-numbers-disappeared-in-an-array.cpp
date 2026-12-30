class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        vector<int> freq(n+1, 0);
        vector<int> missing;

        for(int i=0; i<n; i++){
            freq[nums[i]]++;
        }
        
        for(int i=1; i<=n; i++){
            if(freq[i] == 0){
                missing.push_back(i);
            }
        }
        return missing;
    }
};








