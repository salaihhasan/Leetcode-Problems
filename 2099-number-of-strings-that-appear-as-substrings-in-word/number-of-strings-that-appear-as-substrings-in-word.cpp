class Solution {
public:
    int count = 0;
    int numOfStrings(vector<string>& patterns, string word) {
        for(string ch : patterns){
            if(word.contains(ch)) count += 1;
        }
        return count;
    }
};