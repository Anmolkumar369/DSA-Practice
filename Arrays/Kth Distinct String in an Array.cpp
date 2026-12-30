class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string ,int> freq;
        for(const string& c: arr ){
            freq[c]++;
        }

        for(const string&  c : arr){
            if(freq[c]==1){
                k--;
                if(k==0){
                    return c;
                }
            }
        }
        return "";
    }
};