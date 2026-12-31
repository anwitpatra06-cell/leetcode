class Solution {
public:
    vector<string> simplifiedFractions(int n) {
        vector<string>ans;
        for(int i=n;i>=1;i--){
            for(int j=1;j<=i;j++){
                if(i==j){
                    continue;
                }
                if(gcd(i,j)==1){
                    ans.push_back(to_string(j)+"/"+to_string(i));
                }
            }
        }
        return ans;
    }
};