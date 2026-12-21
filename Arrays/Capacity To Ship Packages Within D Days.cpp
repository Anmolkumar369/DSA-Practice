class Solution {
public:
    bool ispossible(vector<int>& weights,int days,int maxallowed){
        int currentweight=0;
        int day=1;
        for(int weight : weights){
            if(currentweight+weight<=maxallowed){
                currentweight += weight;
            }
            else{
                day++;
                currentweight=weight;
                if(day>days){
                    return false;
                }
            }
        }
        return true;

    }
    
    int shipWithinDays(vector<int>& weights, int days) {
        int ans=0;
        int low= *max_element(weights.begin(),weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);
        if(days>weights.size()){
            return -1;
        }
        while(low<=high){
            int mid=low+ (high-low)/2;
            if(ispossible(weights,days,mid)){
                ans=mid;
                high=mid-1;
            }
            else{
                low =mid+1;
            }
        }
     return ans;
    }
};