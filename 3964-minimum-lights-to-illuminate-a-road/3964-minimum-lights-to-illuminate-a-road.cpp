
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Difference array
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int v = lights[i];

                int a = max(0, i - v);
                int b = min(n - 1, i + v);

                diff[a]++;
                diff[b + 1]--;
            }
        }

        // Step 2: Find uncovered segments
        int cnt = 0;
        int ans = 0;
        int active = 0;

        for(int i = 0; i < n; i++) {
            active += diff[i];

            if(active == 0) {
                cnt++;
            }
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }

        // Remaining uncovered segment
        ans += (cnt + 2) / 3;

        return ans;
    }
};
