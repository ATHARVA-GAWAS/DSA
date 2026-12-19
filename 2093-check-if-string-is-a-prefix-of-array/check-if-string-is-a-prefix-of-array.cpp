class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int cnt=0;

        for(int i=0;i<words.size();i++){
            int wordsize=words[i].size();

            if(cnt==s.size()){
                return true;
            }

            if(s.substr(cnt,wordsize)!=words[i]){
                return false;
            }

            cnt+=words[i].size();
        }

        if(cnt!=s.size()){
            return false;
        }

        return true;
    }
};