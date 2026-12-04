class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {

        if (original.size() != m * n) {
            return {};
        }

        vector<vector<int>> ans(m, vector<int>(n));

        for (int i = 0; i < original.size(); i++) {
            int x = (i/n);
            int y = i%n;
            ans[x][y] = original[i];
        }

        return ans;
    }
};