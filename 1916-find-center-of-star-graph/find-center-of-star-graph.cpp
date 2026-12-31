class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> indegree;

        for(int i=0;i<edges.size();i++){
            indegree[edges[i][0]]++;
            indegree[edges[i][1]]++;
        }

        int ans;
        
        for(auto it: indegree){
            if(it.second==edges.size()){
                ans=it.first;
                break;
            }
        }
        return ans;
    }
};