class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>mp;
        int n = nums.size();
        int m = operations.size();
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;

        }

        for(int i = 0 ; i < m ; i++){
            int old = operations[i][0];
            int val = operations[i][1];
            int num = mp[old];
            nums[num] = val;
            mp.erase(old);
            mp[val] = num;
        }
        return nums;
        
        
    }
};