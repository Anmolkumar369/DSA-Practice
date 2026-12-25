class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxp= *max_element(nums.begin(),nums.end());
        int curmax=1,curmin=1;
        for(int n:nums){
            int temp= curmax*n;
            curmax = max({temp,curmin*n,n});
            curmin = min({temp,curmin*n,n});
            maxp = max(maxp,curmax);
        }
        return maxp;
    }
};