/*
https://www.youtube.com/watch?v=Bo9pK8Ob5Uc
*/

class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int , int> m;
        for(int i = 0 ; i < tasks.size() ; i ++){
            m[tasks[i]] ++;
        }
        
        int min = 0;
        
        for(auto it : m){
            if(it.second == 1) return -1;
            
            int count = 0;
            while(it.second >= 3){
                it.second = it.second - 3;
                count ++;
            }
            if(it.second){
                count ++;
            }
            min = min + count;
        }
        return min;
    }
};