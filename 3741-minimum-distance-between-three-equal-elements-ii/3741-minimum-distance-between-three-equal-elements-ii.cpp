class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        map<int, vector<int>> indices;
        int ans = INT_MAX;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            indices[nums[i]].push_back(i);
        }

        for (auto it : indices) {
            if (it.second.size() >= 3) {

                for (int j = 0; j + 2 < it.second.size(); j++) {

                    ans = min(ans,
                        abs(it.second[j] - it.second[j+1]) +
                        abs(it.second[j+1] - it.second[j+2]) +
                        abs(it.second[j+2] - it.second[j])
                    );

                }
            }
        }

        if (ans == INT_MAX) {
            return -1;
        }

        return ans;
    }
};