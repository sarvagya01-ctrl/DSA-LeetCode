// 0 ms | 12.7 MB
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n=nums.size();
        long long fmx = LLONG_MIN;
        long long smx = LLONG_MIN;
        long long tmx = LLONG_MIN;
        for(int i=0;i<n;i++){
            if(nums[i]>fmx){
                fmx=nums[i];
            }
        }
        for(int i=0;i<n;i++){
            if((nums[i]>smx) &&( nums[i]!=fmx)){
                smx=nums[i];
            }
        }
        for(int i=0;i<n;i++){
            if(((nums[i]>tmx) && (nums[i]!=fmx)) && (nums[i]!=smx)){
                tmx=nums[i];
            }
        }
        if(smx==LLONG_MIN|| tmx==LLONG_MIN ){
            return fmx;
        }
      return tmx;  
    }
};