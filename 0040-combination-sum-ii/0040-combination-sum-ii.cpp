class Solution {
public:
    void solve(int idx, int target,
               vector<int>& arr,
               vector<int>& ds,
               vector<vector<int>>& ans) {

        // Base case
        if (target == 0) {
            ans.push_back(ds);
            return;
        }

        for (int i = idx; i < arr.size(); i++) {

            // Skip duplicates at the same recursion level
            if (i > idx && arr[i] == arr[i-1])
                continue;

            // Since array is sorted
            if (arr[i] > target)
                break;

            // Pick
            ds.push_back(arr[i]);

            solve(i + 1, target - arr[i],
                  arr, ds, ans);

            // Backtrack
            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(
        vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, target, candidates, ds, ans);

        return ans;
    }
};