// 55 ms | 84.5 MB
class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n=nums.size();
        int m1=INT_MIN;
        for(int i=0;i<n;i++){
            m1=max( nums[i],m1);
        }
        vector<int>ans(m1+1,-1);
        for(int i=0;i<n;i++){
            if(nums[i]%2==0){
                ans[nums[i]]+=1;
            }
        }
        int mx=INT_MIN;
        for(int j=0;j<m1+1;j++){
            mx=max(ans[j],mx);
        }for(int j=0;j<m1+1;j++){
           if(ans[j]==mx &&ans[j]!=-1 ){
            return j;
           }
        }
        return -1;
    }
};