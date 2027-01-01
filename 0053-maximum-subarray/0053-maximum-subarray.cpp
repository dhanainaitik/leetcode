class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int better_ending = nums[0];
        int ans = nums[0];
        int n = nums.size();

        for(int i=1 ; i<n ; i++){
            int choice_1 = nums[i];
            int choice_2 = better_ending + nums[i];

            better_ending = max(choice_1 , choice_2);
            ans = max(better_ending , ans);
        }

        return ans;
    }
};