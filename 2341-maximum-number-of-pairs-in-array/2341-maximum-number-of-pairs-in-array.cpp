class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        vector<int> ans(2, 0);
        array<int, 101> counters;
        for (int x : nums) {
            ++counters[x];
        }
        for (int i = 0; i < 101; ++i) {
            int pairs = counters[i] / 2;
            ans[0] += pairs;
            if (counters[i] % 2 == 1) {
                ans[1] += counters[i] - pairs*2;
            }
        }
        return ans;
    }
};