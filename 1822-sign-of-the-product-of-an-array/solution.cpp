// 0 ms | 13.6 MB
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int k=nums.size();
        int n=0;
        int i=0;
        while(i<k){
             if(nums[i]<0){
                n+=1;
            }else if (nums[i]==0){
                return 0;
            }i++;
            
        }if((n%2)==0){
            return 1;
        }else {
            return -1;
        }
    }
};