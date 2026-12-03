class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& g, vector<vector<int>>& b) {
       
        for(int i=0;i<n;i++) if(g[i]==-1)g[i]=m++;

        vector<vector<int>>adjg(m), adjn(n), grp(m);

        for(int i=0;i<n;i++) grp[g[i]].push_back(i);
        
        vector<int>topog,indg(m,0),inding(n,0);
        
        for(int i=0;i<n;i++){
            for(auto it:b[i]){
                if(g[i]!=g[it]){
                    adjg[g[it]].push_back(g[i]);
                    indg[g[i]]++;
                }

                else{
                    adjn[it].push_back(i);
                    inding[i]++;
                }
            }
        }

        queue<int>q;
        for(int i=0;i<m;i++){
            if(!indg[i])q.push(i);
        }

        while(q.size()){
            int x = q.front();
            q.pop();

            topog.push_back(x);

            for(auto it:adjg[x]){
                indg[it]--;
                if(!indg[it])q.push(it);
            }
        }

        if(topog.size()!=m)return {};
        vector<int>ans;

        for(auto x : topog){
            vector<int>topo;
            queue<int>q;
            for(auto i:grp[x]){
                if(!inding[i])q.push(i);
            }

            while(q.size()){
                int y = q.front();
                q.pop();
                topo.push_back(y);
                for(auto it:adjn[y]){
                    inding[it]--;
                    if(!inding[it])q.push(it);
                }
            }

            if(topo.size()!=grp[x].size())return {};
            for(auto it:topo)ans.push_back(it);
        }
        return ans;
    }
};