// 0 ms | 17.1 MB
class Solution {
public:
    int averageValue(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int sum=0;
        int avg=0;
        for(int i=0;i<n;i++){
            if(nums[i]%2==0 && nums[i]%3==0){
                count+=1;
                sum+=nums[i];
            }
        }if(count==0){
            return 0;
        }
         avg=sum/count;
        return avg;
    }
};