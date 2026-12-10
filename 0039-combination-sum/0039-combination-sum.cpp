class Solution {
public:
    void cs(vector<int>& candidates, int i, vector<int>& comb, vector<vector<int>>& ans, int target) {
        if (target == 0) {
            ans.push_back(comb);
            return;
        }
        if (i == candidates.size() || target < 0) {
            return;
        }
        comb.push_back(candidates[i]);
        cs(candidates, i, comb, ans, target - candidates[i]);
        comb.pop_back();
        cs(candidates, i + 1, comb, ans, target);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> comb;
        cs(candidates, 0, comb, ans, target);
        return ans;
    }
};