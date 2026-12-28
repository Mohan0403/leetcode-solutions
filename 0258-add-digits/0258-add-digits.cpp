class Solution {
public:
    int addDigits(int num) {
        int res=0;
        while(num){
            int digit=num%10;
            res+=digit;
            num/=10;
        }
        if(res<10){
            return res;
        }
        else{
            return addDigits(res);
        }
       
    }
};