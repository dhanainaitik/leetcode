class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int min_ending = nums[0];
        int max_ending = nums[0];
        int result = nums[0];
        int n = nums.size();

        for(int i=1 ; i<n ; i++){
            int choice_1 = nums[i];
            int choice_2 = nums[i]*max_ending;
            int choice_3 = nums[i]*min_ending;

            max_ending = max(choice_1 , max(choice_2,choice_3));
            min_ending = min(choice_1 , min(choice_2,choice_3));

            result = max(result , max(max_ending,min_ending));
        }
        return result;
    }
};