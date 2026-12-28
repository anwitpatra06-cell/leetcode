class Solution {
public:
    long long findPermutationDifference(string s, string t) {
       int n = s.size();

        vector<int> a[26], b[26];

        // Store positions of characters in s
        for (int i = 0; i < n; i++) {
            a[s[i] - 'a'].push_back(i);
        }

        // Store positions of characters in t
        for (int i = 0; i < n; i++) {
            b[t[i] - 'a'].push_back(i);
        }

        long long ans = 0;

        // Calculate minimum cost
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < a[i].size(); j++) {
                ans += abs(a[i][j] - b[i][j]);
            }
        }

        return ans;
     
    }
};