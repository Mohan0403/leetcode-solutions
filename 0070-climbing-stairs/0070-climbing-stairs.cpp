class Solution {
public:
    int climbStairs(int n) {
        if(n<=2) return n;
        int prv1=2;
        int prv2=1;
        for(int i=3;i<=n;i++){
            int cur=prv1+prv2;
            prv2=prv1;
            prv1=cur;
        }
        return prv1;
        
    }
};