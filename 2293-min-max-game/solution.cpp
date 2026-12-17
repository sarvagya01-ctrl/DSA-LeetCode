// 0 ms | 13.4 MB
class Solution {
public:
    int minMaxGame(vector<int>& nums) {
       int n=nums.size();
       vector<int>newnums(n/2,0);
       if(n==1){
        return int(nums[0]);
       }
       else{
           for(int i=0;i<n/2;i++){
            if(i%2==0){
                newnums[i]=min(nums[2*i],nums[2*i+1]);
            }else{
                newnums[i]=max(nums[2*i],nums[2*i+1]);
            }
            
        }
       } return minMaxGame(newnums); } 
};