// 0 ms | 10.1 MB
class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        int n=nums.size();
//         vector<int>ans(201,0);
        sort(nums.begin(),nums.end());
//         for(int i=0;i<n/2;i++){
//             ans[nums[i]+nums[n-i-1]]+=1;
//         }
//         int count=0;
//           for(int i=0;i<201;i++){
//                if(ans[i]!=0){
//                 count+=1;
//                }
//           }
//   return count;
     vector<double>ans(n/2,0);
     for(int i=0;i<n/2;i++){
        ans[i]=(nums[i]+nums[n-i-1])/2.00;
     }
     set<double>s1(ans.begin(),ans.end());
     
     return s1.size();
    }
};