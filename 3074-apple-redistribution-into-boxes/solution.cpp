// 0 ms | 33.3 MB
class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int n1=apple.size();
        int n2=capacity.size();
        sort(capacity.begin(),capacity.end());
        reverse(capacity.begin(),capacity.end());
        int sum=0;
        for(int i=0;i<n1;i++){
            sum+=apple[i];
         }//cout<<sum;
        int sum2=0;
        //   for(int i=0;i<n2;i++){
        //        cout<<capacity[i];

        //   }
        for(int i=0;i<n2;i++){
            sum2+=capacity[i];
            if(sum2>=sum){
                return i+1;
            }
        }return 0;
    }
};