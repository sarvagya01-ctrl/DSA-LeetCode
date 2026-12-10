// 1 ms | 11.7 MB
class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int n=arr.size();
        bool ans;
        int count=0;
        for(int i=0;i<n;i++){
            if(arr[i]%2!=0){
                count+=1;
                if(count>=3){
                    return true;
                }
            }else{
                count =0;
                ans=false;
            }

        }return ans;
    }
};