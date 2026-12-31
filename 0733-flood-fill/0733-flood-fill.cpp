class Solution {
public:
    void change(int i, int j, vector<vector<int>>& image, int color, int og) {
        if(i<0 || i>=image.size() || j<0 || j>=image[0].size()) return;
        if(image[i][j]==og) {
            image[i][j] = color;
            change(i+1,j,image,color,og);
            change(i-1,j,image,color,og);
            change(i,j+1,image,color,og);
            change(i,j-1,image,color,og);
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int og = image[sr][sc];
        if (og == color) return image;
        change(sr,sc,image,color,og);
        return image;
    }
};