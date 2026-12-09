// 0 ms | 12.6 MB
class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n=candies.size();
        vector<bool> ans(n,false);
        int mx=INT_MIN;
        int j=0;
        while(j<n){
            mx=max(candies[j],mx);
            j++;
        }
        for(int i=0;i<n;i++){
            int cmx=candies[i]+extraCandies;
            if(cmx>=mx){
                ans[i]=true;
            }

        }return ans;

    }
};