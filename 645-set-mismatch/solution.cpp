// 2 ms | 26.4 MB
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        vector<int> hash(n,0);
        vector<int> ans(2);
        for(int i=0;i<n;i++){
            hash[nums[i]-1]+=1;
        }
        for(int i=0;i<n;i++){
            if(hash[i]==0){
                ans[1]=i+1;
            }
        }for(int i=0;i<n;i++){
            if(hash[i]==2){
                ans[0]=i+1;}}
        return ans;
    }
};