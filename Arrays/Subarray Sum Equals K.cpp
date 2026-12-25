class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> subnum;
        subnum[0]=1;
        int presum=0,count=0;
        for(int i=0;i<nums.size();i++){
            presum += nums[i];
            count += subnum[presum-k];
            subnum[presum]++;
        }
        return count;
    }
};