/*
https://www.spoj.com/problems/NAKANJ/
*/
/*
https://www.youtube.com/watch?v=WOV3LYhPews&list=PLauivoElc3ghxyYSr_sVnDUc_ynPk6iXE&index=13
*/
#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9 + 10;

int vis[8][8];
int lev[8][8];

int getX(string str) {
    return str[0] - 'a';
}

int getY(string str) {
    return str[1] - '1';
}

vector<pair<int, int>> movements = {
    {2, 1}, {2, -1}, {-2, 1}, {-2, -1},
    {-1, 2}, {1, 2}, {-1, -2}, {1, -2},
};

bool isValid(int p, int q) {
    return (p >= 0 && q >= 0 && p < 8 && q < 8);
}

int bfs(string source, string destination) {
    int sourceX = getX(source);
    int sourceY = getY(source);
    
    int destX = getX(destination);
    int destY = getY(destination);

    queue<pair<int, int>> q;
    q.push({sourceX, sourceY});
    vis[sourceX][sourceY] = 1;
    lev[sourceX][sourceY] = 0;

    while (!q.empty()) {
        pair<int, int> node = q.front();
        int x = node.first;
        int y = node.second;
        q.pop();

        for (auto child : movements) {
            int childX = child.first + x;
            int childY = child.second + y;

            if (!isValid(childX, childY)) continue;
            if (!vis[childX][childY]) {
                q.push({childX, childY});
                vis[childX][childY] = 1;
                lev[childX][childY] = lev[x][y] + 1;
                if (childX == destX && childY == destY) {
                    return lev[destX][destY];
                }
            }
        }
    }
    return INF; 
}

void reset() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            lev[i][j] = INF;
            vis[i][j] = 0;
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        reset();
        string s, d;
        cin >> s >> d;
        cout << bfs(s, d) << endl;
    }
}





// #include<bits/stdc++.h>
// using namespace std;

// const int INF = 1e9 + 10;

// int vis[8][8];
// int lev[8][8];

// int getX(string str){
//     return str[0] - 'a';
// }

// int getY(string str){
//     return str[1] - '1';
// }

// vector<pair<int,int>> movements = {
//     {2,1} , {2,-1} , {-2,1} , {-2,-1},
//     {-1,2} , {1,2} , {-1,-2} , {1,-2},
// };

// bool isValid(int p , int q){
//     return (p >= 0 && q >= 0 && p < 8 && q < 8) ;
// }

// int bfs(string source , string destination){

//     int sourceX = getX(source);
//     int sourceY = getY(source);
    
//     int destX = getX(destination);
//     int destY = getY(destination);

//     queue<pair<int,int>> q;

//     q.push({sourceX , sourceY});
//     vis[sourceX][sourceY] = 1;
//     lev[sourceX][sourceY] = 0;

//     while(!q.empty()){
//         pair<int,int> node = q.front();
//         int x = node.first;
//         int y = node.second;
//         q.pop();
//         for(auto child  : movements){
//             int childX = child.first + x;
//             int childY = child.second + y;

//             if(!isValid(childX , childY)) continue;
//             if(!vis[childX ,childY]){
//                 q.push({childX ,childY});
//                 vis[childX][childY] = 1;
//                 lev[childX][childY] = lev[x][y] + 1;
//                 if (childX == destX && childY == destY) {
//                     return lev[destX][destY];
//                 }
//             }
//         }

        
        
//     }

//     //return lev[destX][destY];
//     return INF;

// }

// void reset(){
//     for(int i = 0 ; i < 8 ; i ++){
//         for(int j = 0 ; j < 8 ; j ++){
//             lev[i][j] = INF;
//             vis[i][j] = 0;
//         }
//     }
// }

// int main(){
//     int t ; cin >> t;
//     while (t--)
//     {
//         reset();
//         string s,d;
//         cin >> s >> d;
//         cout << bfs(s,d) << endl;
//     }
// }
