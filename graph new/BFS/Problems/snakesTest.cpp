/*

multi source problem : shob source first e queue e dhukamu

https://www.youtube.com/watch?v=xvi8PqRrAyU

*/

#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
const int INF = 1e9 + 10;
int n;
int m;
int arr[N][N];
int vis[N][N];
int lev[N][N];

vector<pair<int,int>> movements = {
    {1,0} , {-1,0} ,{0,-1} , {0, 1},
    {1,1} , {-1,-1} ,{1,-1} , {-1, 1}
};

bool isValid(int i , int j){
    return (i >=0 && j >=0 && i < n && j < m);
}

int bfs(){

    queue<pair<int,int>> q;

    int source = INT_MIN;
    for(int i = 0 ; i < n ; i ++){
        for(int j = 0 ; j < m ; j ++){
            source = max(source , arr[i][j]);
        }
    }

    for(int i = 0 ; i < n ; i ++){
        for(int j = 0 ; j < m ; j ++){
            if (source == arr[i][j])
            {
               q.push({i,j});
               vis[i][j] = 1;
               lev[i][j] = 0;
            }
        }
    }
   
    

    while(!q.empty()){
        pair<int,int> node = q.front();
        q.pop();
        int node_x = node.first;
        int node_y = node.second;
        for(auto child : movements){

            int child_x = node_x + child.first;
            int child_y = node_y + child.second;

            if(vis[child_x][child_y]) continue;
            if(!isValid(child_x , child_y)) continue;
            q.push({child_x ,child_y});
            vis[child_x][child_y] = 1;
            lev[child_x][child_y] = lev[node_x][node_y]  + 1;

        }
    }
    int time = INT_MIN;
    for(int i = 0 ; i < n ; i ++){
        for(int j = 0 ; j < m ; j ++){
            time = max(time , lev[i][j]);
        }
    }



    return time;
}

void reset(){
    for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j ++){
                
                vis[i][j] = 0;
                lev[i][j] = INF;
            }
    }
}




int main(){
    int t ; cin >> t;
    while (t--)
    {
        cin >> n >> m;
        reset();
        for(int i = 0 ; i < n ; i ++){
            for(int j = 0 ; j < m ; j ++){
                cin >> arr[i][j];
            }
        }

        cout << bfs() << endl;
    }
}
