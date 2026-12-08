class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        // Total sum of the array
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long temp = 0;          // prefix sum
        long long ans = LLONG_MAX;   // minimum average difference so far
        int index = 0;               // index of the minimum difference

        for (int i = 0; i < n; i++) {
            temp += nums[i];   // grow prefix
            sum -= nums[i];    // shrink suffix

            long long leftAvg = temp / (i + 1);
            long long rightAvg = 0;

            // Last index has no right part, so its average is 0
            if (i != n - 1) {
                rightAvg = sum / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            // Strict '<' keeps the smallest index on ties
            if (diff < ans) {
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};