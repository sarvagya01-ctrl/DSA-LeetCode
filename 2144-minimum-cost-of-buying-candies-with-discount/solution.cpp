// 1 ms | 14.2 MB
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n=cost.size();
        long long  cos=0;
        sort(cost.begin(),cost.end());
        reverse(cost.begin(),cost.end());
        if(n<=2){
            for(int i=0;i<n;i++){
                cos+=cost[i];
            }
        }else{
        for(int i=0;i<n;i++){
             if(i%3!=2  ){
                 cos+=cost[i];
             }
        }
        }return cos;}
};