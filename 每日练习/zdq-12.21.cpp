//重写力扣79题，字母搜索
//还是会出现问题，比如说DFS没有加if，visited没有用引用传参
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<pair<int,int>> dis={{1,0},{-1,0},{0,1},{0,-1}};
    bool DFS(vector<vector<char>>& board,string word,string path,vector<vector<int>> &visited,int x,int y,int p,int m,int n){
        if(path==word) return true;
        for(auto a:dis){
            int xn=x+a.first;
            int yn=y+a.second;
            if(xn>-1&&xn<m&&yn>-1&&yn<n&&board[xn][yn]==word[p]&&visited[xn][yn]==0){
                visited[xn][yn]=1;
                if(DFS(board,word,path+word[p],visited,xn,yn,p+1,m,n)) return true;
                visited[xn][yn]=0;
            }
        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size(); 
        int n=board[0].size();
        string path;
        vector<vector<int>> visited(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==word[0]){
                    visited[i][j]=1;
                    string path="";
                    if(DFS(board,word,path+word[0],visited,i,j,1,m,n)) return true;
                    visited[i][j]=0;
                }
            }
        }
        return false;
    }
};