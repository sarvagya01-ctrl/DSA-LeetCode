// 2 ms | 76.4 MB
class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int n=nums.size();
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            mx=max(mx,nums[i]);
        }
        int score=0;
        for(int i=0;i<k;i++){
            score=score+i+mx;
        }return score;
    }
};