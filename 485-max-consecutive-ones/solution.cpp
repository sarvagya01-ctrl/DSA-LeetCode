// 0 ms | 50.2 MB
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int freq=0;
        int mxfreq=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                freq++;
                if(freq>mxfreq){
                    mxfreq=freq;

                }

            }else{
                    freq=0;
                }
        }return mxfreq;
        
        }
};