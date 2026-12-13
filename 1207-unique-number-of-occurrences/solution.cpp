// 0 ms | 11.7 MB
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        vector<int>hash;
        int i=0;
        int j=0;
        int count=0;
        while(i<n){
            if(arr[i]==arr[j] && j<n-1){
                count+=1;
                j+=1;  
            }else if(arr[i]==arr[j] && j==n-1){
                count+=1;
                hash.push_back(count);
                break;
            }
            else{
                i=j;
                hash.push_back(count);
                count=0;
            }
        }sort(hash.begin(),hash.end());
        int k=1;
        while(k<hash.size()){
            if ( hash[k]==hash[k-1]){
                return false;
                
            }k+=1;
        }
       return true;  
    }
};