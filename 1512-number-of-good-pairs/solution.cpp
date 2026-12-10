// 0 ms | 9.7 MB
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            mx=max(nums[i],mx);
            }
        vector<int> ans(mx,0);
        for(int i=0;i<n;i++){
            ans[nums[i]-1]+=1;
        }for(int i=0;i<mx;i++){
                sum+=(ans[i]*(ans[i]-1))/2;
        }return sum;
    }
};