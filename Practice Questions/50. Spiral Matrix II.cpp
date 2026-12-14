// 50. Spiral Matrix II
// Direction simulation Approach
// Time complexity: O(n^2);
// Space complexity: O(1); 
vector<vector<int>> generateMatrix(int n) {

    vector<vector<int>>matrix(n,vector<int>(n,0));

    int dr[] = {0,1,0,-1};
    int dc[] = {1,0,-1,0};

    int row = 0,col = 0;
    int dir = 0;

    for(int num = 1;num <= n*n;num++){
        matrix[row][col] = num;

        int nr = row + dr[dir];
            int nc = col + dc[dir];

        if(nr < 0 || nr >= n ||
            nc < 0 || nc >= n ||
            matrix[nr][nc] != 0) {

            dir = (dir + 1) % 4;
        }

        row += dr[dir];
        col += dc[dir];

    }

    return matrix;

}