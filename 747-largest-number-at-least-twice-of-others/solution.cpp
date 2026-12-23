// 0 ms | 13.8 MB
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n=nums.size();
        int mx=INT_MIN;
        int k=-1;
        for(int i=0;i<n;i++){
            mx=max(nums[i],mx);
        }
        for(int i=0;i<n;i++){
            if((nums[i]*2)>mx && nums[i]!=mx){
              return -1;
            } if(nums[i]==mx){
                k=i;
            }
        }return k;
    }
};