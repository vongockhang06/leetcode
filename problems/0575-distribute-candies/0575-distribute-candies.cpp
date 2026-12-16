class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> type(candyType.begin(),candyType.end());
        int size= type.size();
        int candies = candyType.size()/2;
        return min(size,candies);
    }
};