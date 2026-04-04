class Solution {
  public:
    bool isSafe(vector<vector<int>>& visited, int x, int y, vector<vector<int>>& maze){
        if((x >= 0 && x < maze.size()) && (y >= 0 && y < maze.size()) && visited[x][y] == 0 && maze[x][y] == 1){
            return true;
        }
        return false;
    }
  
    void solve(vector<vector<int>>& maze, int x, int y, string &path, vector<string> &ans, vector<vector<int>> &visited){
        //base condn
        if(x == (maze.size() - 1) && y == (maze.size() - 1)){
            ans.push_back(path);
            return;
        }
        visited[x][y] = 1;
        // moving direction recursion
        //Down
        if(isSafe(visited, x + 1, y, maze)){
            path.push_back('D');
            solve(maze, x + 1, y, path, ans, visited);
            path.pop_back(); // backtracking for more possible ans
        }
         //Left
        if(isSafe(visited, x, y - 1, maze)){
            path.push_back('L');
            solve(maze, x, y - 1, path, ans, visited);
            path.pop_back();// backtracking for more possible ans
        }
         //Right
        if(isSafe(visited, x, y + 1, maze)){
            path.push_back('R');
            solve(maze, x, y + 1, path, ans, visited);
            path.pop_back();// backtracking for more possible ans
        }
         //UP
        if(isSafe(visited, x - 1, y, maze)){
            path.push_back('U');
            solve(maze, x - 1, y, path, ans, visited);
            path.pop_back();// backtracking for more possible ans
        }
        // for multiple checks and ans
        visited[x][y] = 0;
    }
  
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        int srcx = 0;
        int srcy = 0;
        vector<string> ans;
        
        if(maze[0][0] == 0) return ans;
        
        vector<vector<int>> visited = maze;
        for(int i = 0; i < maze.size(); i++){
            for(int j = 0; j < maze.size(); j++)
                visited[i][j] = 0;
        }
        
        string path = "";
        
        solve(maze, srcx, srcy, path,ans, visited);
        //If we want sorted form ans then sort it
        return ans;
        
    }
};
