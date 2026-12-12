class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        int n = nums.size();

        long long a = 1LL * nums[0] * nums[1];          // two smallest
        long long b = 1LL * nums[n-1] * nums[n-2];      // two largest
        long long c = 1LL * nums[0] * nums[n-1];        // smallest * largest

        long long best = max({llabs(a), llabs(b), llabs(c)});

        return best * 100000;
    }
};