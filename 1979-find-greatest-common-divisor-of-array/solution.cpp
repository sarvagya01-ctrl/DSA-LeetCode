// 0 ms | 16.1 MB
class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n=nums.size();
        int mx=INT_MIN;
        int mn=INT_MAX;
        int i=0;
        while(i<n){
            mx=max(mx,nums[i]);
            mn=min(mn,nums[i]);
            i++;
        }
      for(int i=mn;i>=0;i--){
        if(mn%i==0 && mx%i==0){
            return i;
            break;
        }
      }
      return 1;
    }
};