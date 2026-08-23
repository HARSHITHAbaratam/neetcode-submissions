class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int n=s1.size(),m=s2.size();
        if(n>m){
            return false;
        }
        vector<int>c1(26,0);
        vector<int>c2(26,0);
        for(int i=0;i<n;i++){
            c1[s1[i]-'a']++;
            c2[s2[i]-'a']++;
        }
        int matches=0;
        for(int i=0;i<26;i++){
            if(c1[i]==c2[i]) matches++;
        }
        int l=0;
        for(int i=n;i<m;i++){
            if(matches==26) return true;
            int idx=s2[i]-'a';
            c2[idx]++;
            if(c1[idx]==c2[idx]) matches++;
            else if(c1[idx]+1==c2[idx]) matches--;

            idx=s2[l]-'a';
            c2[idx]--;
            if(c1[idx]==c2[idx]) matches++;
            else if(c1[idx]-1==c2[idx]) matches--;
            l++;

        }return matches==26;
    }
};
