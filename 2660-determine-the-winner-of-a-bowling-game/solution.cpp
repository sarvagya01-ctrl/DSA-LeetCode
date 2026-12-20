// 4 ms | 77.2 MB
class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int n=player1.size();
        int sum=0;
        int sum1=0;
        for(int i=0;i<n;i++){
            if(i>=2){
                if(player1[i-1]==10|| player1[i-2]==10){
                    sum+=2*player1[i];
                }else{
                    sum+=player1[i];
                }
            }
            else if(i==1 && player1[0]==10){
                sum+=player1[i]*2;
            }else{
                sum+=player1[i];
            }
        }for(int i=0;i<n;i++){
            if(i>=2){
                if(player2[i-1]==10|| player2[i-2]==10){
                    sum1+=2*player2[i];
                }else{
                    sum1+=player2[i];
                }
            }
            else if(i==1 && player2[0]==10){
                sum1+=player2[i]*2;
            }else{
                sum1+=player2[i];
            }
          
    }if(sum>sum1){
            return 1;
          }
      else if(sum==sum1){
        return 0;
      }    
          
          
    return 2; 
    }
};