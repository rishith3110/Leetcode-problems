class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int prefixsum = 0;
        int count = 0;
        int need;
        unordered_map<int,int>mp;
        mp[0] = 1;
        for(auto x : nums){
            prefixsum+=x;
            need = prefixsum-k;
            if(mp.find(need) != mp.end()){
                count+=mp[need];
            }
            mp[prefixsum]++;
        }
        return count;
    }
};