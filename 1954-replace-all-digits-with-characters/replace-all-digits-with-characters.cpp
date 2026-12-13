class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i++){
            int digit;
            
            if(isdigit(s[i])){
                digit = s[i]-'0';
                s[i] = s[i-1]+digit;
            }
        }
        return s;
    }
};