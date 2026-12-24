// 1 ms | 30 MB
class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        int n1=nums1.size();
        int n2=nums2.size();
        int n3=nums3.size();
        vector<int>f(100,0);
        vector<int>s(100,0);
        vector<int>t(100,0);
        vector<int>ans;
        for(int i=0;i<n1;i++){
            f[nums1[i]-1]+=1;
        }
        for(int i=0;i<n2;i++){
            s[nums2[i]-1]+=1;
        }
        for(int i=0;i<n3;i++){
            t[nums3[i]-1]+=1;
        }
       for(int i=0;i<100;i++){
        if(f[i]!=0 && s[i]!=0){
            ans.push_back(i+1);
        }else if(f[i]!=0 && t[i]!=0){
            ans.push_back(i+1);
        }else if(s[i]!=0 && t[i]!=0){
            ans.push_back(i+1);
        }
        
       }return ans;
    }
};