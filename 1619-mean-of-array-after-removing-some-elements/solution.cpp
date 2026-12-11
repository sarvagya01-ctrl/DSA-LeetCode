// 0 ms | 13.1 MB
class Solution {
public:
    double trimMean(vector<int>& arr) {
        int n=arr.size();
        int per=n/20;
        sort(arr.begin(),arr.end());
        double sum=0;
        for(int i=per;i<n-per;i++){
              sum+=arr[i];
        }
        double avg=10*(sum/(9*n));
        return avg;
    }
};