class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int l=0,bestl=0,diff=0,mini=INT_MAX;
        
        for(int r=0;r<arr.size();r++){
            
            diff+=abs(arr[r]-x);
            if(r-l+1>k){
                diff-=abs(arr[l]-x);
                l++;
            }
            if(r-l+1==k){
                if(diff<mini){
                    mini=diff;
                    bestl=l;
                }
            }
        }return vector<int>(arr.begin()+bestl,arr.begin()+bestl+k);
    }
};