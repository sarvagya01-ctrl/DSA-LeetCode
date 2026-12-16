// 1 ms | 15.8 MB
class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        int n=nums.size();
        vector<int>even;
        vector<int>odd;
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            if(i%2==0){
                even.push_back(nums[i]);
            }else{
                odd.push_back(nums[i]);
            }
        }sort(even.begin(),even.end());
        sort(odd.begin(),odd.end());
        reverse(odd.begin(),odd.end());
        for(int i=0;i<n;i++){
            if(i%2==0){
                ans[i]=(even[i/2]);
            }else{
                ans[i]=(odd[i/2]);
            }

        }return ans;

    }
};