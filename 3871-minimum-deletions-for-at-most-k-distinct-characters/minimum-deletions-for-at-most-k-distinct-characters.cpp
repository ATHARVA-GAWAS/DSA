class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char,int> map;

        vector<int> vec;

        for(auto ch : s){
            map[ch]++;
        }

        int ans = 0;

        for(auto it : map){
            vec.push_back(it.second);
        }

        sort(vec.begin(),vec.end(),greater<int>());

        while(vec.size()>k){
            ans += vec[vec.size()-1];
            vec.pop_back();
        }

        return ans;
    }
};