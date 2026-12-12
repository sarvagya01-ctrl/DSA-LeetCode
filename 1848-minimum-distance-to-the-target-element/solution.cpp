// 0 ms | 13.2 MB
class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
          int n=nums.size();
          int mind=INT_MAX;
          for(int i=0;i<n;i++){
            if(nums[i]==target){
                int cm=(i-start);
                if(cm>0){
                    mind=min(cm,mind);
                }else{
                    cm=(-1*cm);
                    mind=min(cm,mind);
                }
        } 
          }return mind;
          
       
    }
};