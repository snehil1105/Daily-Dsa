class Solution {
public:
    int numberOfPermutations(int n, vector<vector<int>>& requirements) {
        const int MOD = 1e9 + 7;

        vector<int> req(n, -1);

        for(auto &it : requirements){
            req[it[0]] = it[1];
        }

        int K = req[n-1];

        vector<int> dp(K+1, 0);
        dp[0] = 1;

        for(int i=1; i<=n; i++){
            vector<int> temp(K+1, 0);
            long long sum = 0;

            for(int j=0; j<=K; j++){
                sum = (sum + dp[j]) % MOD;

                if(j >= i){
                    sum = (sum - dp[j-i] + MOD) % MOD;
                }

                temp[j] = sum;
            }

            if(req[i-1] != -1){
                for(int j=0; j<=K; j++){
                    if(j != req[i-1]){
                        temp[j] = 0;
                    }
                }
            }

            dp = temp;
        }

        return dp[K];
    }
};