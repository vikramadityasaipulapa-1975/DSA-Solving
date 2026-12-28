class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> diff(lights.size()+1,0);
        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min((int)lights.size()-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }
        long long pre=0,k=0,ans=0;
        for(int i=0;i<lights.size();i++){
            pre+=diff[i];
            if(pre==0){
                k++;
            }
            else{
                ans+=(k+2)/3;
                k=0;
            }
        }
        ans+=(k+2)/3;
        return ans;
    }
};