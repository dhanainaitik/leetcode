class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {

        int sum = 0;
        int cummulative = 0;
        int n = nums.size();
        

        for(int i=0 ; i<n ; i++){

            sum+=nums[i];

        }

        for(int i=0 ; i<n ; i++){

            int leftsum = cummulative;
            cummulative += nums[i];
            int rightsum = sum-cummulative;
            nums[i] = abs( rightsum - leftsum );
        }

        return nums;
    }
};