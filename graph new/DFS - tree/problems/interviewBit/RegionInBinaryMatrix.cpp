/*
https://www.interviewbit.com/problems/region-in-binarymatrix/
*/

void dfs(int i , int j ,vector<vector<int> > &A , int &result){
    if(i < 0 || i >= A.size() || j < 0 || j >= A[0].size()) return;
    if(A[i][j] == 0) return;
    if(A[i][j] == 2) return ;
    A[i][j] = 2;
    result ++;
    
    dfs(i+1,j,A,result);
    dfs(i-1,j,A,result);
    dfs(i,j+1,A,result);
    dfs(i,j-1,A,result);
    dfs(i-1,j+1,A,result);
    dfs(i+1,j-1,A,result);
    dfs(i+1,j+1,A,result);
    dfs(i-1,j-1,A,result);
    
   
}

int Solution::solve(vector<vector<int> > &A) {
    int count = 0;
    
    for(int i = 0 ; i < A.size() ; i ++){
        for(int j = 0 ; j < A[0].size() ; j++){
            if(A[i][j] == 1){
                int result = 0;
                dfs(i,j,A,result);
                count = max(count , result);
            }
            
            
        }
    }
    
    return count;
}
