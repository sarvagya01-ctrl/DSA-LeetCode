// 3 ms | 15 MB
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
              int num=nums[i];
              int res=target-num;
              if(mpp.find(res)!=mpp.end()){
                return{mpp[res],i};
              }
              mpp[num]=i;

        }
        
        return{-1,-1};
    }
};