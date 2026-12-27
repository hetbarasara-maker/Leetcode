class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        int ans = INT_MAX;

        for (int k = 0; k < n; k++) {
            int cost = k;
            int i = 0;
            int j = n - 1;

            while (i < j) {
                int a = s[(i + k) % n] - 'a';
                int b = s[(j + k) % n] - 'a';

                int d = abs(a - b);
                cost += min(d, 26 - d);

                i++;
                j--;
            }
            ans = min(ans, cost);
        }
        return ans;
    }
};