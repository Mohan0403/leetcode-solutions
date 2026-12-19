class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            if(m.find(x)!=m.end() && i-m[x]<=k){
                return true;
            }
            m[x]=i;
        }
        return false;
        
    }
};