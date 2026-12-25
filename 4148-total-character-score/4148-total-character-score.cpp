class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> ct;
        for(auto c: word){
            ct[c]++;
        }
        int ans=0;
        for(int i=0;i<chars.size();i++){
            if(ct[chars[i]]>limits[i]){
                ans+=limits[i];
            }
            else{
                ans+=ct[chars[i]];
            }
        }
        return ans;
    }
};