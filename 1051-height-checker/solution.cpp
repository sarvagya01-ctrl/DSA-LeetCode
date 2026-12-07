// 0 ms | 11.4 MB
class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n=heights.size();
        vector<int> actual= heights;
        sort(actual.begin(),actual.end());
        int count=0;

        for(int i=0;i<n;i++){
            if(heights[i]!=actual[i]){
                count++;
            }

        }return count;
    }
};