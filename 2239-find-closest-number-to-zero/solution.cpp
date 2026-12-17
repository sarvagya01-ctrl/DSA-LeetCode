// 0 ms | 23.2 MB
class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int n=nums.size();
        int mn=INT_MAX;
        for(int i=0;i<n;i++){

            mn=min(abs(nums[i]),mn);
            
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==mn){
                count+=1;
            }
        }for(int i=0;i<n;i++){
            if(count==0 && nums[i]==-mn){
            
             return -mn;
        }
         } return mn;
    }
};