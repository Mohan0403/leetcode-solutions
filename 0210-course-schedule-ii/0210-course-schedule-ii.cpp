class Solution {
public:
    bool dfs(int i,vector<vector<int>>&adj,stack<int>&st,vector<int>&vis){
        vis[i]=1;
        for(auto node:adj[i]){
            if(vis[node]==1) return false;
            if(!vis[node]){
                if(!dfs(node,adj,st,vis)) return {};
            }
        }
        vis[i]=2;
        st.push(i);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        stack<int>st;
        vector<int>vis(numCourses,0);
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(!dfs(i,adj,st,vis)) return {};
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans;

    }
};