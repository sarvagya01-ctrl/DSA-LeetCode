// 0 ms | 13.4 MB
class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n=nums.size();
        int td=0;
        for(int i=0;i<n;i++){
            int nod=0;
            while(nums[i]!=0){
                nums[i]=nums[i]/10;
                nod+=1; 
            }if(nod%2==0){
                td+=1;
            }
        }


return td;
    }
};