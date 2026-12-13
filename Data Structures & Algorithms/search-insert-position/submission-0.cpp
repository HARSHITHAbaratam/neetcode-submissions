class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l=0,res=nums.size();
        int h=nums.size()-1;
        while(l<=h){
            int mid=l + ((h - l) / 2);

            if(target<nums[mid]){
                res=mid;
                h=mid-1;
            }else if(target>nums[mid]){
                l=mid+1;
            }else{
                return mid;
            }
        }
        return res;
    }
};