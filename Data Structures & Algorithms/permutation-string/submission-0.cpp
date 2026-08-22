class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int i=0,j=0;
        int n=s1.size(),m=s2.size();
        if(n>m){
            return false;
        }unordered_map<char,int>s;
        unordered_map<char,int>a;
        for(int k=0;k<n;k++){
            a[s1[k]]++;
        }
        while(j<m){
            s[s2[j]]++;
            j++;
            if(j-i>n){
                s[s2[i]]--;
                if(s[s2[i]]==0){
                    s.erase(s2[i]);
                }
                i++;
            }
            
            if(a==s){
                return true;
            }
        }
        return false;
    }
};
