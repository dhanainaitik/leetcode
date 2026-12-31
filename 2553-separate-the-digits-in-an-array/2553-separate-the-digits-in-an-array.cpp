class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {

        vector<int>answer;
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            string s = to_string(nums[i]);
            for(int j=0 ; j<s.size() ;j++){
                answer.push_back(s[j]-'0');
            }
        }
        return answer;
    }
};