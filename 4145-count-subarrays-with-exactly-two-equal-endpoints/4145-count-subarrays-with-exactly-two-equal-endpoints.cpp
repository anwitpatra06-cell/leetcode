class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        map<int,int> last;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(last.find(nums[i]) != last.end()) {

                int l = last[nums[i]];
                int r = i;

                ans++;
            }

            last[nums[i]] = i;
        }

        return ans;
    }
};