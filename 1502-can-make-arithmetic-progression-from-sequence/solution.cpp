// 0 ms | 12.7 MB
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int d=arr[1]-arr[0];
        bool ans;
        
        for(int i=0;i<n-1;i++){
            if(arr[i+1]-arr[i]==d){
                ans=true;
            }else{
                return false;
            }

        }
       return ans;

    }
};