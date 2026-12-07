// 1 ms | 13.5 MB
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n=nums.size();
        int td=0;
        for(int i=0;i<n;i++){
            int nod=log10(nums[i])+1;
            if(nod%2==0){
                td+=1;
            }
        }


return td;
    }
};