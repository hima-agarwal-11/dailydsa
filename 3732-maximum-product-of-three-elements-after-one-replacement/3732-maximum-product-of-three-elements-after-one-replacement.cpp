
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        long long m1 = 1LL * nums[0] * nums[1];
        long long m2 = 1LL * nums[n-1] * nums[n-2];
        long long m3 = 1LL * nums[0] * nums[n-1];

        long long maxi = max({abs(m1), abs(m2), abs(m3)});

        return maxi * 100000;
    }
};
 