// 0 ms | 22.5 MB
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int k=1;
        int i=0; 
        int j=i+1;
        while(i<n&&j<n){
            if(nums[i]==nums[j]){
                j++;
            }else if(nums[i]!=nums[j]){
                swap(nums[i+1],nums[j]);
                i++;
                j++;
                k++;
            }
        }return k;

    }
};