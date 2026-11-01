#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        int mini = INT_MAX;

        // Find the sum of all elements and the minimum element in the array
        for (int i = 0; i < n; ++i) {
            sum += nums[i];
            mini = min(mini, nums[i]);
        }

        // The minimum moves equal the sum minus n times the minimum element
        return sum - (long long)mini * n;
    }
};