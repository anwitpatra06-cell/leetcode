class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        map<int,int> mp;
        int ans = INT_MAX;
        int n = cards.size();

        for(int i = 0; i < n; i++) {
            if(mp.find(cards[i]) != mp.end()) {
                int a = i - mp[cards[i]] + 1;
                ans = min(ans, a);
            }

            mp[cards[i]] = i;
        }

        if(ans == INT_MAX) {
            return -1;
        }

        return ans;
    }
};