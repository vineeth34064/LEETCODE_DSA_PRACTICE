class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        for(int i = 0; i < nums.size(); i++){
            int maxm = nums[i];
            int minm = nums[i];
            for(int j = i; j < nums.size(); j++){
                maxm = max(maxm,nums[j]);
                minm = min(minm,nums[j]);
            sum+=(maxm-minm);
            }

        }
        return sum;
    }
};