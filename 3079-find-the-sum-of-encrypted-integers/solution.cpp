// 38 ms | 27.8 MB
class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            int mxd=0;
            int nod=0;
            while(nums[i]!=0){
                    mxd=max(mxd,nums[i]%10);
                    nums[i]/=10;
                    nod+=1;
            }
            int newnum=0;
           for(int i=0;i<nod;i++){
            newnum=newnum*10+mxd;
           }
            cout<<mxd<<endl;
            cout<<newnum<<endl;
            cout<<nod<<endl;
            
          nums[i]=newnum;

        }
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }return sum;

    }
};