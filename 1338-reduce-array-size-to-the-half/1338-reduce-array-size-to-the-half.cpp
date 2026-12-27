class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int n=arr.size();
        map<int,int>f;
        for(int i=0;i<n;i++){
            f[arr[i]]++;
        }
        vector<int>v;
        for(auto x: f){
            v.push_back(x.second);
        }
        int m=v.size();
        sort(v.begin(),v.end());
        int ans=0,l=0;
        for(int i=m-1;i>=0;i--){
            ans++;
            l+=v[i];
            if(l>=n/2){
                break;
            }
            }
        
        return ans;
    }
};