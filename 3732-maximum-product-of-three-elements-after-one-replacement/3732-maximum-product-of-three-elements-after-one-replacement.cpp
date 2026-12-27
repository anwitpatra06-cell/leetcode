class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        
        long long mul=1;
        for(int i=0; i<nums.size(); i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        // for(int i=0;i<n;i++){
        //     if(nums[i]!=0){
        //         mul=mul*nums[i];
        //     }
        // }
        // int a=nums[0];
        // if(a==0){
        //     return abs(mul*100000);
        // }
        // else{
        //     return abs(mul*100000/a);
        // }
        return  100000LL*nums[n-2]*nums[n-1];
    }
};