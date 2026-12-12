#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        
        const long long LIMIT = 100000LL;
        
        // Pair 1: Two largest elements * +10^5 (by replacing nums[0])
        long long prod1 = 1LL * nums[n - 1] * nums[n - 2] * LIMIT;
        
        // Pair 2: Two smallest elements * +10^5 (by replacing nums[n - 1])
        long long prod2 = 1LL * nums[0] * nums[1] * LIMIT;
        
        // Pair 3: Smallest and largest elements * -10^5 (by replacing nums[1])
        long long prod3 = 1LL * nums[0] * nums[n - 1] * (-LIMIT);
        
        return max({prod1, prod2, prod3});
    }
};