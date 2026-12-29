class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>pre(n,0);
        
        for(auto &e: edges){
            int u = e[0] , v = e[1];
            pre[v] |= (1<<u);

        }

        int t = 1 << n;

        vector<long long >dp(t,-1);

        dp[0] = 0;

        for(int mask = 0 ; mask < t ; mask++){

            if(dp[mask] == -1){
                continue;
            }

            int p = __builtin_popcount(mask) + 1;

            for(int i = 0 ; i < n ; i++){

                if(mask & (1 << i)){
                    continue;
                }

                if((mask & pre[i]) != pre[i]){
                    continue;
                }

                int n_mask = mask | (1<<i);

                dp[n_mask] = max(dp[n_mask] , dp[mask] + 1LL * score[i] * p);
            } 
        }
        return dp[t-1];
    }
};