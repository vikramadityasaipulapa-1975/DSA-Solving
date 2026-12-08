class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> pre(nums.size());
        pre[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            pre[i]=pre[i-1]+nums[i];
        }
        long long mi=INT_MAX,an=0;
        for(int i=0;i<nums.size();i++){
            if((nums.size()-i-1)==0){
                if(pre[i]/(i+1)<mi){
                    mi=pre[i]/(i+1);
                    an=i;
                }
            }else{
                if(llabs(pre[i]/(i+1)-(pre[nums.size()-1]-pre[i])/(nums.size()-i-1))<mi){
                    mi=llabs(pre[i]/(i+1)-(pre[nums.size()-1]-pre[i])/(nums.size()-i-1));
                    an=i;
                }
            }
        }
        return an;
    }
};