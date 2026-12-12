class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long n = nums.size();

        long long maxPair = max(
            1LL * nums[n - 1] * nums[n - 2],
            1LL * nums[0] * nums[1]
        );

        long long minPair = min(
            1LL * nums[n - 1] * nums[0],
            1LL * nums[n - 1] * nums[n - 2]
        );

        return max(maxPair * 100000LL, -minPair * 100000LL);
    }
};