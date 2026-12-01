class Solution {
public:

    void solve(int index, int target,
               vector<int>& candidates,
               vector<int>& ds,
               vector<vector<int>>& ans) {

        // Base case: reached end
        if(index == candidates.size()) {

            if(target == 0) {
                ans.push_back(ds);
            }

            return;
        }

        // PICK condition
        if(candidates[index] <= target) {

            ds.push_back(candidates[index]);

            // Same index because reuse is allowed
            solve(index, target - candidates[index],
                  candidates, ds, ans);

            // Backtracking
            ds.pop_back();
        }

        // NOT PICK condition
        solve(index + 1, target,
              candidates, ds, ans);
    }

    vector<vector<int>> combinationSum(
        vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, target, candidates, ds, ans);

        return ans;
    }
};