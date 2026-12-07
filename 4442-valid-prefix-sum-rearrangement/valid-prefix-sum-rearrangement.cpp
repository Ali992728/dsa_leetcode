class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n=nums.size();
        vector<int> ans=nums;
        sort(ans.begin(),ans.end());
        vector<long long> preS(n);
        preS[0]=ans[0];
        for(int i=1;i<n;i++) {
            preS[i]=ans[i]+preS[i-1];
        }

        if(preS[n-1]==k) return {};

        for(int i=0;i<n;i++) {
            if(preS[i]==k) {
                if(ans[0]==ans[n-1]) return {};
                if(ans[i]==ans[n-1]) {
                    swap(ans[0],ans[n-1]);
                }
                else {
                    swap(ans[i],ans[n-1]);
                }
            }
        }
        return ans;
    }
};