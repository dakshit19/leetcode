class Solution {
public:
    bool isPalindrome(string s) {
        string a="";
        for (char x: s){
            if(isalnum(x)) a+= tolower(x);
        }
        int i=0,j=a.size()-1;
        while(i<j) {
            if (a[i]!=a[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};