// 1 ms | 23.5 MB
class Solution {
public:
    int findMaxK(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=n-1;
       sort(nums.begin(),nums.end());
       while(nums[i]<0 && nums[j]>0){
        if((nums[i]+nums[j])>0){
            j--;
        }else if((nums[i]+nums[j]<0)){
            i++;
        }else{
            return nums[j];
        }
       }return -1;
    }
};