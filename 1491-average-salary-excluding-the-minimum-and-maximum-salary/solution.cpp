// 0 ms | 9.6 MB
class Solution {
public:
    double average(vector<int>& salary) {
        int mn=INT_MAX;
        int mx=INT_MIN;
        int n=salary.size();
        for(int i=0;i<n;i++){
            mx=max(mx,salary[i]);
            mn=min(mn,salary[i]);
        }
     double avg=0;
     double sum=0;
     for(int i=0;i<n;i++){
        sum+=salary[i];
     }avg=(sum-mn-mx)/(n-2);
return avg;
    }
};