class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=word.size(),m=limits.size(),ans=0;
        map<char,int>freq;
        for(int i=0;i<n;i++){
            freq[word[i]]++;
        }
        for(int i=0;i<m;i++){
            if(freq[chars[i]]<limits[i]){
                ans+=freq[chars[i]];
            }
            else{
                ans+=limits[i];
            }
        }
        
        return ans;
    }
};