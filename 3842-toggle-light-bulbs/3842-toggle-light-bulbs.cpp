class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> ct;
        unordered_set<int>  l;
        vector<int> res;
        for(int i:bulbs){
            ct[i]++;
            l.insert(i);
        }
        for(int i:l){
            if(ct[i]%2!=0){
                res.push_back(i);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};