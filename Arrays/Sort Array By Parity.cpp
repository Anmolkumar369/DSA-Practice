class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();
        int st = 0;
        int end = n-1;

        while(st < end){
            if(nums[end]%2==0){
                while(st<end && nums[st]%2 ==0){
                    st++;
                }
                swap(nums[st],nums[end]);
                st++;
                end--;
            }
            else{
                end--;
            }
        }
        return nums;
    }
};
