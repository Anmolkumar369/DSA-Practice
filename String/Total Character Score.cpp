class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
       unordered_map<char,int> rem;
        for(int i=0;i<chars.size();i++){
            rem[chars[i]]=limits[i];
        }
        int points=0;
        for(int c:word){
            if(rem[c]>0){
                points++;
                rem[c]--;
            }
        }
        return points;
    }
};