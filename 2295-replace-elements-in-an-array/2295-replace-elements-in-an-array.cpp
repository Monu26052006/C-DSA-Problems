class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
      unordered_map<int,int>mp;
      for(int i=0;i<nums.size();i++){
        mp[nums[i]]=i;
      }  
      int m=operations.size();
      for(int i=0;i<m;i++){
        int tar=operations[i][0];
        int ch=operations[i][1];
        int idx=mp[tar];
        nums[idx]=ch;
        mp[ch]=idx;
      }
      return nums;
    }
};