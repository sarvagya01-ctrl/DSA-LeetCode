// 0 ms | 9.9 MB
class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int> nums(n,0);
        if(n%2==0){
            for(int i=0;i<n/2;i++){
                nums[i]=-(i+1);
            }for(int i=(n/2);i<n;i++){
                nums[i]=(n-i);
            }
        }
        else{
            for(int i=0;i<n/2;i++){
                nums[i]=-(i+1);
            }
            for(int i=(n/2+1);i<n;i++){
                if(i==(n/2)+1){
                    nums[i]=0;
                }
                nums[i]=(n-i);
            }
        }

return nums;
    }
};