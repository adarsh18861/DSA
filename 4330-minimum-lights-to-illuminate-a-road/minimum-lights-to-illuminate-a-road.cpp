class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Calculate coverage of existing bulbs
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Greedily cover uncovered positions
        int coverage = 0;
        int ans = 0;
        int i = 0;

       

        for (int i = 0; i < n; ) {
            coverage += diff[i];

            if (coverage > 0) {
                i++;
            } 
            else {
                ans++;

                // Account for diff updates in skipped positions.
                for (int j = i + 1; j <= min(i + 2, n - 1); j++) {
                    coverage += diff[j];
                }

                i += 3;
            }
        }
        return ans;
    }
};