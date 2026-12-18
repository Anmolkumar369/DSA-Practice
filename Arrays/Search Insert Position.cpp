class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int st=0;
        int end=nums.size()-1;
           if(target>nums[end]){
            return end+1;
           }
        while(st<=end){
            int mid=(st+end)/2;
            if(target==nums[mid]){
                return mid;
            }
            if(target>nums[mid]){
                st=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return st;
    }
};