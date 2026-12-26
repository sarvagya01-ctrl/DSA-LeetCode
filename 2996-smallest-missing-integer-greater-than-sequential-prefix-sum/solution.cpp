// 1 ms | 22.6 MB
class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n=nums.size();
        int k=0;
        vector<int>ans(51,0);
        int sum=nums[0];
        for(int i=1;i<n;i++){
                sum+=nums[i];
                if(nums[i]!=nums[i-1]+1){
                    sum-=nums[i];
                    break;
                }
            }
        cout<<sum;
        
        for(int i=0;i<n;i++){
              ans[nums[i]]+=1;
        }
        for(int i=sum;i<=50;i++){
            if(ans[i]!=0){
                sum+=1;
            }else{
                return i;
            }
        }
        
        return sum;
    }
};