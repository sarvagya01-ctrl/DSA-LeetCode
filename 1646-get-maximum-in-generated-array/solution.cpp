// 0 ms | 8.9 MB
class Solution {
public:
    int getMaximumGenerated(int n) {
        vector<int>nums(n+1);
        if(n==0){
            return 0;
        }
        nums[0]=0;
        nums[1]=1;
        for(int i=2;i<=n;i++){
            if(i%2==0){
                nums[i]=nums[i/2];
            }if(i%2!=0){
                nums[i]=nums[i/2]+nums[(i/2)+1];
            }
        }int mx=INT_MIN;
        for(int i=0;i<=n;i++){
              mx=max(nums[i],mx)  ;       
             
        }return mx;
    }
};