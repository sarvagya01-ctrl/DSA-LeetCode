// 1 ms | 11.7 MB
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> res;
        int n=digits.size();
        if(digits[n-1]<9){
            digits[n-1]+=1;
            res=digits;

    }else if(digits[n-1]==9){
    int count=0;
    for(int i=0;i<n;i++){
        if(digits[i]==9){
            count+=1;
        }
    }
    if(count ==n){
        digits.insert(digits.begin(),1);
        for(int i=1;i<=n;i++){
            digits[i]=0;
        }
    }
    else{
    for(int i=n-1;i>0;i--){
        if(digits[i]==9){
            digits[i]=0;
            if(digits[i-1]!=9){
               digits[i-1]+=1;
               break;
        }}
        res=digits;
    }}}
   
    return digits;
}};