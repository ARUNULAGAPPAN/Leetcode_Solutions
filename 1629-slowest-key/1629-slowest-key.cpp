class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        long long startTime = 0;
        long long n = keysPressed.size();
        vector<long long> totalTime(26, 0);
        for (int i = 0; i < n; i++) {
            char ch = keysPressed[i];
            long long currPressTime = releaseTimes[i] - startTime;
            totalTime[ch - 'a'] = max(currPressTime, totalTime[ch - 'a']);
            startTime = releaseTimes[i];
        }
        char ans;
        long long maxTime = LLONG_MIN;
        for (int i = 25; i >= 0; i--) {
            if (totalTime[i] > maxTime) {
                maxTime = totalTime[i];
                ans = i + 'a';
            }
        }

        return ans;
    }
};