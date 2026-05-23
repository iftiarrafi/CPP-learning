/*

https://www.interviewbit.com/problems/path-with-good-nodes/

*/



void dfs(int vertex , int par ,vector<int> &A , vector<int> v[] , int C ,int &res ,int &goodCount){
    
    if(A[vertex - 1] == 1) goodCount++;
    
    
    bool isLeaf = true;
    for(auto child : v[vertex]){
        if(child != par){
            isLeaf = false;
            dfs(child , vertex , A , v , C , res , goodCount);
        }
        
    }
    
    if(isLeaf ){
        if(goodCount <= C) res++;
    }
    if(A[vertex - 1] == 1){
        goodCount --;
    }
}
int Solution::solve(vector<int> &A, vector<vector<int> > &B, int C) {
    int res = 0;
    int n = A.size();
    vector<int> v[n+1];
    for(auto edges : B){
        v[edges[0]].push_back(edges[1]);
        v[edges[1]].push_back(edges[0]);
    }
    int goodCount =  0;
    dfs(1 , - 1 , A , v , C , res , goodCount);
    return res;
}

