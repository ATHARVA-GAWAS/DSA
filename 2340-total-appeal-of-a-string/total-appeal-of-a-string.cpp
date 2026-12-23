class Solution {
public:
    long long appealSum(string s) {
        long long sum = 1,prev=0;
        int size = s.size();
        
        int arr[26];
        memset(arr,-1,sizeof(arr));

        for(int i=0;i<size;i++){
            int index = s[i]-'a';
            if(i>0)
            {
                prev =  prev + i - arr[index];
                sum = sum + prev;
            }
            else prev = 1;
            arr[index] = i;
        }
        return sum;
    }
};