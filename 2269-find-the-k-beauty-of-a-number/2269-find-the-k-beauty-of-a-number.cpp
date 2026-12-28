class Solution {
private:
    int solve(int n, int k) {
        string s = to_string(n), sub = "";
        int l = 0, r = 0, cnt = 0;

        while (r < s.size()) {
            sub += s[r];

            if (r - l + 1 > k) {
                sub.erase(0, 1);
                l++;
            }

            if (r - l + 1 == k) {
                int div = stoi(sub);
                if (div != 0 && n % div == 0)
                    cnt++;
            }
            r++;
        }
        return cnt;
    }

public:
    int divisorSubstrings(int num, int k) {
        return solve(num, k);
    }
};