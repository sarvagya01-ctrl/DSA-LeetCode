// 5 ms | 21.8 MB
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int res;
        bool found=false;
        int i=0;
        if(nums[0]!=0){
            return 0;
        }
        while(i<n){
            if(nums[i]==i) {i++;
            found=true;}
            else{return i;}
            }
            

        if(found ==false ){
            return n;
        }
        return res;
    }
};