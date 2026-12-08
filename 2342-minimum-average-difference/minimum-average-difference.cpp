class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++)  sum += nums[i];

        long long temp = 0;
        long long ans = LLONG_MAX;
        int index = 0;

        for (int i = 0; i < n; i++) {
            temp += nums[i];
            sum -= nums[i];

            long long leftAvg = temp / (i + 1);
            long long rightAvg = 0;

            if (i != n - 1)  rightAvg = sum / (n - i - 1);
            long long diff = abs(leftAvg - rightAvg);

            if (diff < ans) {
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};