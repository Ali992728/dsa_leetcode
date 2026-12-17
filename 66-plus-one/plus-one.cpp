class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        int idx=-1;
        for(int i=n-1;i>=0;i--) {
            if(digits[i]==9 && i==0) {
                digits[0]+=1;
                idx=0;
                break;
            }
            if(digits[i]!=9) {
                digits[i]+=1;
                idx=i;
                break;
            }
        }
        for(int i=idx+1;i<n;i++) {
            digits[i]=0;
        }
        if(digits[0]==10) {
            digits[0]=1;
            digits.push_back(0);
        }
        return digits;
    }
};