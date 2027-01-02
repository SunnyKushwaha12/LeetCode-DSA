// class Solution {
// public:
//     void nextPermutation(vector<int>& nums) {
//         int idx=-1;
//         int n = nums.size();

//         for(int i=n-2; i>=0; i--){
//             if(nums[i] < nums[i+1]){
//                 idx = i;
//                 break;
//             }
//         }
//             if(idx == -1) {
//                 reverse(nums.begin(), nums.end());
//                 return;
//             }
        

//         for(int i=n-1; i>idx; i--){
//             if(nums[i] > nums[idx]){
//                 swap(nums[i], nums[idx]);
//                 break;
//             }
//         }
//         reverse(nums.begin() + idx + 1, nums.end());
//     }
// };



class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n-2;

        while(i >= 0 && nums[i] >= nums[i+1]){
            i--;
        }

        if(i >= 0 ){
            int j = n-1;

            while(nums[j] <= nums[i]){
                j--;
            }
            swap(nums[i], nums[j]);
        }
        reverse(nums.begin() + i + 1, nums.end());
    }
};