class Solution {
public:
    bool isPalindrome(int x) {
        
        if(x<0) return false;
        else return x==rev(x);
    }
    int rev(int x){
        long long ans=0;
        while(x!=0){
            int digit=x%10;
            ans=ans*10+digit;
            x/=10;
        }
        return ans;
    }
};