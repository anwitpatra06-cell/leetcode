class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0.00;
        int n=nums.size();
        int mn,mx;
        
        for(int j=0;j<n;j++){
            mn=nums[j];
            mx=nums[j];
            for(int i=j;i<n;i++){
             mx=max(mx,nums[i]);
             mn=min(mn,nums[i]);
             ans+=(double)mx/mn;
        }
     }
        return ans;
    }
};