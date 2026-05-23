
/*with recursion (not so optimized bcz it is creating new string in every func call , which leads to exceed space complexity) */
class Solution
{
    public:
    string reverseWord(string str)
    {
        int n = str.size();
        if(n == 1) return str;
        if(n == 0) return str;
        return  (reverseWord(str.substr(1)) + str[0]);
    }
};

/*optimized (with two pointers)*/
class Solution
{
    public:
    string reverseWord(string str)
    {
        int n = str.size();
        int left = 0;
        int right = n - 1;
        while(left < right){
            swap(str[left] , swap[right]);
            left++;
            right--;
        }
        return str;
    }
};