class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int i;
        unordered_map<int,int>mp;
        for(i=0;i<nums.size();i++){
            if(mp.find(nums[i])!=mp.end() && i-mp[nums[i]] <= k){
                return true;
                return 0;
            }
            mp[nums[i]] = i;
        }
        return false;
    }
};