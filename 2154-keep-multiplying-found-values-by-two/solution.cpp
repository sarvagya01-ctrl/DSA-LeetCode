// 2 ms | 14 MB
class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            int num=original;
            if(nums[i]==num){
                num*=2;
            }
            original=num;
        }return original;
    }
};