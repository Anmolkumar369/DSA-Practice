class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlen=0;
        int left=0;
        unordered_map<char,int> count;
        for(int i=0;i<s.size();i++){
            count[s[i]]+=1;
            while(count[s[i]]>1){
                count[s[left]] -= 1;
                left++;
            }
            maxlen = max(maxlen, i - left+1);
        }
        return maxlen;
    }
};