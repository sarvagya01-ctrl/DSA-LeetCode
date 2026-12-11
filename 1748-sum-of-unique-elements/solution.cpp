// 0 ms | 11 MB
class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int mx=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mx=max(nums[i],mx);
        }
        vector<int> hash(mx,0);
        for(int i=0;i<n;i++){
            hash[nums[i]-1]+=1;
        }int sum=0;
        for(int i=0;i<mx;i++){
            if(hash[i]==1){
                sum+=(i+1);
            }
        }return sum;
    }
};