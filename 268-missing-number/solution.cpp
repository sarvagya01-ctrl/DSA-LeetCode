// 1 ms | 21.6 MB
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int n=nums.size();
        // int res;
        // bool found=false;
        // int i=0;
        // if(nums[0]!=0){
        //     return 0;
        // }
        // while(i<n){
        //     if(nums[i]==i) {i++;
        //     found=true;}
        //     else{return i;}
        //     }
            

        // if(found ==false ){
        //     return n;
        // }
        // return res;
        int n=nums.size();
        int sum1=0;
        int sum2=0;
        for(int i=0;i<=n;i++){
            sum1+=i;

        }for(int i=0;i<n;i++){
            sum2+=nums[i];
        }return sum1-sum2;
    }
};