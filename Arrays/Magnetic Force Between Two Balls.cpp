class Solution {
public:
    bool isvalid(vector<int>& position,int m,int minimumallowed){
        int balls=1;
        int lastplaced=position[0];
        for(int i=1;i<position.size();i++){
            if(position[i]-lastplaced>=minimumallowed){
                balls++;
                lastplaced=position[i];
            }
            if(balls==m){
                return true;
            }
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int st=1;
        int end= position[position.size()-1]-position[0];
        int ans = 0;
        while(st<=end){
            int mid = st+(end-st)/2;
            if(isvalid(position,m,mid)){
                st=mid+1;
                ans=mid;
            }
            else{
                end= mid-1;
            }
        }
        return ans;
    }
};