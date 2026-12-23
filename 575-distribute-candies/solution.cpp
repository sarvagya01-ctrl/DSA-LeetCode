// 172 ms | 123.8 MB
class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        set<int>ans;
        ans.insert(candyType.begin(),candyType.end());
        int unique=ans.size();
        return min(unique,n/2);
    }
};