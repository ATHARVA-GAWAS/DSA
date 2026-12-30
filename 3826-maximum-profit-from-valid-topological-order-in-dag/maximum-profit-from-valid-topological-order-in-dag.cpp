class Solution {
    #define ll long long
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<ll> adj(n), dp(1<<n, LLONG_MIN);
        for(auto &i : edges) {
            adj[i[1]] |= (1 << i[0]);
        }

        dp[0] = 0;

        for(int i=0; i<(1<<n); i++) {
            if(dp[i] != LLONG_MIN) {
                ll pos = 1, x = i;
                while(x) {
                    pos += (x & 1);
                    x >>= 1;
                }

                for(int j=0; j<n; j++) {
                    if(i & (1 << j)) {

                    } else {
                        if((adj[j] & i) == adj[j]) {
                            int msk = i | (1 << j);

                            dp[msk] = max(dp[msk], dp[i] + score[j] * pos);
                        }
                    }
                }
            }
        }

        return dp[(1<<n) - 1];
    }
};