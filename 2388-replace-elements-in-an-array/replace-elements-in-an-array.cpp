class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        
        for(int i = 0 ; i < n ; i++){
           mpp[nums[i]] = i;
        }

        for(auto &p : o){
            int x = p[0];
            int y = p[1];
            
            int idx = mpp[x];

            mpp.erase(x);
            mpp[y] = idx;
        }
        vector<vector<int>> v;

        for(auto &p : mpp){
            int x = p.first;
            int y = p.second;

            v.push_back({y,x});
        }

        sort(v.begin(),v.end());
        vector<int> res;

        for(auto &p : v){
            res.push_back(p[1]);
        }
        return res;
    }
};