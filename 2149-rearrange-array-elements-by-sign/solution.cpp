// 18 ms | 145 MB
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> arr1;
        vector<int>arr2;
        vector<int>res;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                arr1.push_back(nums[i]);
            }else{
                arr2.push_back(nums[i]);
            }
        }for(int i=0;i<n;i++){
            if((i%2==0)){
                res.push_back(arr1[i/2]);
            }else{
                res.push_back(arr2[i/2]);
            }
        }return res;
    }
};