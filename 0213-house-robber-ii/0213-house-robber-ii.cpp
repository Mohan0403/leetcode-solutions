class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        return max(check(nums,0,n-2),check(nums,1,n-1));
    }
    int check(vector<int>& nums,int low,int high){
        if(high==low) return nums[low];
        int n=high-low+1;
        vector<int> dp(n);
        dp[0]=nums[low];
        dp[1]=max(nums[low],nums[low+1]);
        for(int i=2;i<n;i++){
            dp[i]=max(dp[i-2]+nums[low+i],dp[i-1]);
        }
        return dp[n-1];
    }
};