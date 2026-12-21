class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int total=0;
        int low=0;
        for(int i=0;i<weights.size();i++){
            total+=weights[i];
            low=max(low,weights[i]);
        }
        int high=total;
        int ans=total;
        while(low<=high){
            int mid=low+(high-low)/2;
            int count=1;
            int val=mid;
            for(int i=0;i<weights.size();i++){
                if(val<weights[i]){
                    count++;
                    val=mid;
                }
                val-=weights[i];
            }
            if(count<=days){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
            
        }
        return ans;
    }
};