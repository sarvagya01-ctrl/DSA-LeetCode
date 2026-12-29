// 81 ms | 23.1 MB
class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(101,0);
        for(int i=0;i<n;i++){
            ans[nums[i]]+=1;  
        }
        int mx=INT_MIN;
         for(int i=0;i<101;i++){
             mx=max(mx,ans[i]); 
        }
          for(int i=0;i<101;i++){
            cout<<ans[i];}
        int count=0;
        for(int i=0;i<101;i++){
              if(ans[i]==mx){
                count+=mx;
              }
        }return count;
        
    }
};