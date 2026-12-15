class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int st=0,end= n-1;
        int maxarea= 0;
        for(int i=0;i <n;i++){
            int ca = min(height[st],height[end])*(end-st);
            maxarea=max(maxarea,ca);
            if(height[st]<height[end]){
                st++;
            }
            else{
                end--;
            }
        }
        return maxarea;
    }
};