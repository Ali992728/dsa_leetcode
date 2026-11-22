class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        unordered_set<string> wordSet(wordDict.begin(),wordDict.end());
        int maxLen=0;
        for(auto word:wordSet) {
            maxLen=max(maxLen,(int)word.size());
        }

        vector<bool> dp(n+1);
        dp[0]=true;

        for(int i=1;i<=n;i++) {
            for(int j=i-1;j>=max(0,i-maxLen);j--) {
                if(dp[j] && wordSet.find(s.substr(j,i-j))!=wordSet.end()) {
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[n];
    }
};