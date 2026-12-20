// 8 ms | 97.1 MB
class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int n=nums.size();
        int mx=INT_MIN;
        int mn=INT_MAX;
        for(int i=0;i<n;i++){
            mx=max(nums[i],mx);
            mn=min(nums[i],mn);
        }
         for(int i=0;i<n;i++){
            if(nums[i]!=mx &&nums[i]!=mn ){
                return nums[i];
            }
        }
        return -1;
    }
};