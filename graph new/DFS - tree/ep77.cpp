/*
https://www.youtube.com/watch?v=NzEzJ6Rmv2Q&list=PLauivoElc3ghxyYSr_sVnDUc_ynPk6iXE&index=11

problem : https://www.interviewbit.com/problems/delete-edge/
edge deletion
must watch video (easy)
*/
const int M = 1e9+7;
void dfs(int vertex , int par , vector<int>& A ,vector<int> v[] ,vector<int> &subTreeArr ){
    
    
    subTreeArr[vertex] += A[vertex - 1 ];
    for(auto child : v[vertex]){
        if(child == par) continue;
        dfs(child , vertex , A , v , subTreeArr);
        subTreeArr[vertex] += subTreeArr[child];
    }
    
}

int Solution::deleteEdge(vector<int> &A, vector<vector<int> > &B) {
   
   long long res = 0;
   
   int size_A = A.size();
    
    vector<int> v[size_A + 1];
    vector<int> subTreeArr(size_A + 1 , 0);
   
   for(auto edge : B){
       v[edge[0]].push_back(edge[1]);
       v[edge[1]].push_back(edge[0]);
   }
   
   dfs(1 , -1 ,A , v , subTreeArr);
   
   for(int i = 2 ; i <= size_A ; i ++){
       int part1 = subTreeArr[i];
       int part2 = subTreeArr[1] - part1;
       res = max(res , (part1 *1ll* part2) % M);
   } 
   
   return res;
    
}

