// 0 ms | 14.1 MB
class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
               mx=max(arr[i],mx) ;
        }
        vector<int> ans(mx,0);
        for(int i=0;i<n;i++){
              ans[arr[i]-1]+=1;  
        }
        for(int i=mx-1;i>=0;i--){
            if(ans[i]==i+1){
                return i+1;
                break;
            }
        }return -1;
            
  }
};