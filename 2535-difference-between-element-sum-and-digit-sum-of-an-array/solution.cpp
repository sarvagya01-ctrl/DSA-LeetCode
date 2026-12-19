// 1 ms | 19.2 MB
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int digsum=0;
        for(int i=0;i<n;i++){
            
           int  num=nums[i];
            while(num!=0){
                digsum+=(num%10);
                num/=10;
            }
        }return sum-digsum;
    }
};