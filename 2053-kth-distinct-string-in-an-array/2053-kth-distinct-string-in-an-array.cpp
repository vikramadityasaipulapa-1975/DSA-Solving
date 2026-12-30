class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> vis,v;
        for(int i=0;i<arr.size();i++){
            if(find(vis.begin(),vis.end(),arr[i])==vis.end()){
                v.push_back(arr[i]);
                vis.push_back(arr[i]);
            }
            else{
                erase(v,arr[i]);
            }
        }
        if(v.size()>=k) return v[k-1];
        else return "";
    }
};