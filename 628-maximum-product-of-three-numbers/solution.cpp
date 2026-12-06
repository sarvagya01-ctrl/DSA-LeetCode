// 9 ms | 31.7 MB
class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        int prd1=nums[0]*nums[1]*nums[2];
        int prd2=nums[0]*nums[1]*nums[2];
        sort(nums.begin(),nums.end());
            prd1=nums[0]*nums[1]*nums[n-1];
            prd2=nums[n-2]*nums[n-1]*nums[n-3];
        return max(prd1,prd2);
    }
};