class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        int ini = image[sr][sc];

        if(ini == color) return image;

        queue<pair<int, int>> q;
        q.emplace(sr, sc);

        image[sr][sc] = color;
        int dir[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto&d : dir){
                int nr = r + d[0];
                int nc = c + d[1];
                if(nr >= 0 && nc >= 0 && nr < m && nc < n && image[nr][nc] == ini){
                    image[nr][nc] = color;
                    q.emplace(nr,nc);
                }
            }
        }
        return image;
    }
};