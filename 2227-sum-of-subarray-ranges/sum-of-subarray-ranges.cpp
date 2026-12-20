class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ranges_sum = 0;
        for(int i = 0; i < nums.size(); i++){
             int mini = nums[i];
             int maxi = nums[i];
            for(int j = i; j < nums.size(); j++){
                mini = min(mini, nums[j]);
                maxi = max (maxi, nums[j]);
                ranges_sum += (maxi-mini);
            }
        }
        return ranges_sum;
    }
};