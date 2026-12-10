class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        set<int> st;
        unordered_map<int,int> mp;
        vector<int> res(nums.size());
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto m:operations){
            int idx=mp[m[0]];
            mp.erase(m[0]);
            mp[m[1]]=idx;
        }
        for(auto i:mp){
            res[i.second]=i.first;
        }
        return res;
    }
};