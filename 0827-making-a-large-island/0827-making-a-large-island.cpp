class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        unordered_map<int, int> areaMap;
        int islandId = 2;
        int maxArea = 0;
        
        auto dfs = [&](auto& self, int r, int c, int id) -> int {
            if (r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != 1) return 0;
            grid[r][c] = id;
            int area = 1;
            area += self(self, r + 1, c, id);
            area += self(self, r - 1, c, id);
            area += self(self, r, c + 1, id);
            area += self(self, r, c - 1, id);
            return area;
        };

        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 1) {
                    int area = dfs(dfs, r, c, islandId);
                    areaMap[islandId] = area;
                    maxArea = max(maxArea, area);
                    islandId++;
                }
            }
        }

        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) {
                    unordered_set<int> seenIslands;
                    int currentArea = 1; 
                    
                    if (r > 0 && grid[r-1][c] > 1) seenIslands.insert(grid[r-1][c]);
                    if (r < n-1 && grid[r+1][c] > 1) seenIslands.insert(grid[r+1][c]);
                    if (c > 0 && grid[r][c-1] > 1) seenIslands.insert(grid[r][c-1]);
                    if (c < n-1 && grid[r][c+1] > 1) seenIslands.insert(grid[r][c+1]);
                    
                    for (int id : seenIslands) {
                        currentArea += areaMap[id];
                    }
                    maxArea = max(maxArea, currentArea);
                }
            }
        }
        
        return maxArea;
    }
};