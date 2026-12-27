class Solution {
public:
    bool isHappy(int n) {
        if(n==1 || n==7) return true;
        else if(n<10) return false;
        else{
            int output=0;
            while(n>0){
                int digit=n%10;
                output+=digit*digit;
                n/=10;
            }
            return isHappy(output);
        }
        
       
    }
};