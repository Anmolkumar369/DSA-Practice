class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        int n= nums.size();
        if(n<3){
            return res;
        }
        for(int i=0;i<n-2;i++){
             if(nums[i]>0){
               break;
             }
            if(i>0&&nums[i]==nums[i-1]){
                continue;
            }
            int st=i+1, end=n-1;
            while(st<end){
                int sum = nums[i]+nums[st]+nums[end];
                if(sum<0){
                    st++;
                }
                else if(sum>0){
                    end--;
                }
                else{
                    res.push_back({nums[i],nums[st],nums[end]});
                    st++;
                    end--;
                    while(st<end&&nums[st]==nums[st-1]){
                        st++;
                    }
                    while(st<end&&nums[end]==nums[end+1]){
                        end--;
                    }
                }
            }
        }
        return res;
    }
};