
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = 0;
        for (int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long leftSum = 0;

        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int j = 0; j < n; j++) {

            // Add current element to left half
            leftSum += nums[j];

            // Calculate left average
            long long firsthalfsum = leftSum / (j + 1);

            // Calculate right sum
            long long rightSum = totalSum - leftSum;

            // Calculate right average
            long long secondhalfsum = 0;

            if (j != n - 1) {
                secondhalfsum = rightSum / (n - j - 1);
            }

            // Calculate absolute difference
            long long diff = abs(firsthalfsum - secondhalfsum);

            // Update minimum difference
            if (diff < minDiff) {
                minDiff = diff;
                ans = j;
            }
        }

        return ans;
    }
};
