// 0 ms | 12.4 MB
class Solution {
public:
    int countElements(vector<int>& nums) {
        int n=nums.size();
        int mx=INT_MIN;
        int mn=INT_MAX;
        int mxc=0;
        int mnc=0;
        for(int i=0;i<n;i++){
            mx=max(mx,nums[i]);
            mn=min(mn,nums[i]);
        }for(int i=0;i<n;i++){
            if(nums[i]==mx){
                mxc+=1;
            }else if(nums[i]==mn){
                mnc+=1;
            }
        }return (n-mxc-mnc);
    }
};