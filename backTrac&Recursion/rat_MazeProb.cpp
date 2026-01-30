#include<iostream>
#include<vector>
using namespace std;

// second method 
int dx[4] = {1, 0, 0, -1};
int dy[4] = {0, -1, 1, 0};
char direction[4] = {'D', 'L', 'R', 'U'};

bool isSafe(int i, int j, int row, int col, int arr[3][3], vector<vector<bool>> & visited){
    if(((i >=0  && i <col) && (j >= 0 && j <col)) && (arr[i][j] == 1) && (visited[i][j]== false)){
        return true;
    } else{
        return false;
    }

}
void solveMaze(int arr[3][3], int row, int col, int i, int j, vector<vector<bool>> &visited, vector<string> &path, string output){
    // Base case
    if( i == row -1 && j == col -1){
        // answer found
        path.push_back(output);
        return;
    }

    // // Down -> i+1, j
    // if(isSafe(i+1, j, row, col, arr, visited)){
    //    visited[i+1][j] = true;
       
    //    // recursive call
    //    solveMaze(arr, row, col, i+1, j, visited, path, output + 'D');

    //    // bachtracking 
    //    visited[i+1][j] = false;

    // }
    // // Left -> i, j-1
    // if(isSafe(i, j-1, row, col, arr, visited)){
    //      visited[i][j-1] = true;
       
    //    // recursive call
    //    solveMaze(arr, row, col, i, j-1, visited, path, output + 'L');

    //    // backtracking 
    //    visited[i][j-1] = false;
    // }
    // // Right -> i, j+1
    // if(isSafe(i, j+1, row, col, arr, visited)){
    //      visited[i][j+1] = true;
       
    //    // recursive call
    //    solveMaze(arr, row, col, i, j+1, visited, path, output + 'R');

    //    // backtracking 

    //    visited[i][j+1] = false;
    // }
    // // Up --> i-1, j
    // if(isSafe(i-1, j, row, col, arr, visited)){
    //      visited[i-1][j] = true;
       
    //    // recursive call
    //    solveMaze(arr, row, col, i-1, j, visited, path, output + 'U');

    //    // backtracking 
    //    visited[i-1][j] = false;
    // }

    // Second optimized method

    for(int k =0; k<4; k++){
        int newx = i + dx[k];
        int newy = j + dy[k];
        char dir = direction[k];

        if(isSafe(newx, newy, row, col, arr, visited)){
            visited[newx][newy] = true;
        
            // recursive call
            solveMaze(arr, row, col, newx, newy, visited, path, output + dir );

            // backtracking 

            visited[newx][newy] = false;
        }
    }
}
int main(){
    
    int maze[3][3] = {{1, 0, 0},
                      {1, 1, 0},
                      {1, 1, 1}};

    int row = 3;
    int col = 3;

    if(maze[0][0] == 0){
        cout<<"No path exist"<<endl;
        return 0;
    }
    vector<vector<bool>> visited (row, vector<bool> (col, false));
    // src  ki value ko true mark kaar dete hai
    visited[0][0] = true;

    vector<string> path;
    string output = "";

    solveMaze(maze, row , col, 0, 0, visited, path, output);

    cout<<"Printing the result"<<endl;

    for(auto val : path){
        cout<<val<<" ";
    }

    if(path.size() == 0){
        cout<<"No path exist "<<endl;
    }
}
