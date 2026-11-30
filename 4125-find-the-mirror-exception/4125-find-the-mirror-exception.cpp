class Solution {
public:
int rev(int x ){
    int r=0;
    while( x!=0){
        r=r*10+x%10;
        x/=10;
    }
    return r;
}
    int findMirrorException(vector<int>& nums) {
        set<int>s;
        int n=nums.size();
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        for(auto x:s){
            if(s.find(rev(x))==s.end()){
                return x ;
            }
        }
        return -1;
    }
};