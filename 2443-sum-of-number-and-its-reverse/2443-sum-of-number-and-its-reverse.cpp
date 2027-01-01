class Solution {
public:
int reverse(int n){
        int rev=0;
        while(n!=0){
            rev=rev*10+n%10;
            n/=10;
        }
        return rev;
    }
    bool sumOfNumberAndReverse(int num) {
        int a=num;bool b=false;
        if(num==0){
            return true;
        }
        while(num!=0){
            if(num+reverse(num)==a){
                b=true;
                break;
                
            }
            num--;
        }
        return b;
    }
};