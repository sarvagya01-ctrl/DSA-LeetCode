// 0 ms | 15.3 MB
class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>ls(n,0);
        vector<int>rs(n,0);
        for(int i=0;i<=n-2;i++){
            ls[i+1]=ls[i]+nums[i];
        }for(int j=n-2;j>=0;j--){
            rs[j]=rs[j+1]+nums[j+1];
        }
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            ans[i]=abs(ls[i]-rs[i]);
        }return ans;
    }
};