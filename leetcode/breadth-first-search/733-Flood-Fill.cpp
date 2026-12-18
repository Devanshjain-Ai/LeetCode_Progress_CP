class Solution {

private:
    void dfs(vector<vector<int>>& image, int i, int j, int val, int ncolor) {
        if (i < 0 || i >= image.size() || j < 0 || j >= image[0].size() ||
            image[i][j] == ncolor || image[i][j] != val) {
            return;
        }
        image[i][j] = ncolor;
        dfs(image, i - 1, j, val, ncolor);
        dfs(image, i + 1, j, val, ncolor);
        dfs(image, i, j - 1, val, ncolor);
        dfs(image, i, j + 1, val, ncolor);
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int ncolor) {
        int val = image[sr][sc];
        dfs(image, sr, sc, val, ncolor);
        return image;
    }
};