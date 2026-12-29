class Solution {
public:
    int passwordStrength(string password) {
        set<int>s;
        int ans=0;
        for(int i=0;i<password.size();i++){
            if(s.find(password[i])==s.end()){
                s.insert(password[i]);
            
              if(password[i] >= 'a' && password[i] <= 'z')
            ans += 1;
        else if(password[i] >= 'A' && password[i] <= 'Z')
            ans += 2;
        else if(password[i] >= '0' && password[i] <= '9')
            ans += 3;
        else
            ans += 5;
            }
        }
        return ans;
    }
};