class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n = arr.size();
        int totalsum = accumulate(arr.begin(),arr.end(),0);
        int cursum=0;
        int parts=0;
        if(totalsum%3!=0){
            return false;
        }

        for(int i=0;i<n;i++){
            cursum += arr[i];

            if(cursum==totalsum/3){
                parts++;
                cursum=0;
            }
        }
     return parts>=3 ? true : false;
    }
};