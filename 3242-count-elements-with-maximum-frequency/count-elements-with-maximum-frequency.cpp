class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>um;
        for(int i = 0; i < nums.size();i++){
            if(um.find(nums[i]) != um.end()) um[nums[i]]++;
            else um[nums[i]] = 1;
        }

        int max = 0, total = 0;
        for(const auto &it : um){
            if(it.second > max) max = it.second;
        }

        for(const auto &it : um){
            if(it.second == max) total += it.second;
        }

        return total;

    }
};