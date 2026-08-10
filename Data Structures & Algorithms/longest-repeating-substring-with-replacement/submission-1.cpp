class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>a;
        int l=0,maxi=0,res=0;
        for(int r=0;r<s.size();r++){
            a[s[r]]++;
            maxi=max(maxi,a[s[r]]);
            while(r-l+1-maxi>k){
                a[s[l]]--;
                l++;
            }res=max(res,r-l+1);
        }return res;
        
    }
};
