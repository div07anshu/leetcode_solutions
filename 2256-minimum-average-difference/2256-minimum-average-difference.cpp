class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        vector<long long> prefix(n, nums[0]);
        long long mind = INT_MAX;
        long long mindi = -1;
        long long tot = accumulate(nums.begin(), nums.end(), 0LL);

        for (long long i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        for (long long i = 0; i < n; i++) {
            long long prev = prefix[i] / (i + 1);
            long long forw = tot - prefix[i];
            forw = (i == n - 1) ? 0 : forw / (n - i - 1);
            long long diff = abs(prev - forw);

            if (diff < mind) {
                mind = diff;
                mindi = i;
            }
        }

        return mindi;
    }
};