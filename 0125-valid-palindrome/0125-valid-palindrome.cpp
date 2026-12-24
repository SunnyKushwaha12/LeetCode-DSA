class Solution {
public:
    // bool check(int i, int j, string &s){

    //     if(i >= j)
    //         return true;

    //     // skip non alphanumeric char from left
    //     if(!isalnum(s[i]))
    //         return check(i+1, j, s);

    //     // skip non- alphanumerical chr from right
    //     if(!isalnum(s[j]))
    //         return check(i, j -1, s);
        
    //     if(tolower(s[i]) != tolower(s[j]))
    //         return false;
        
    //     return check(i+1, j-1, s);
    // }
    // bool isPalindrome(string s) {
    //     return check(0, s.size()-1, s);
    // }
    bool isPalindrome(string s) {
        string temp = "";

        for (char c : s) {
            if (isalnum(c))
                temp += tolower(c);
        }

        string rev = temp;
        reverse(rev.begin(), rev.end());

        return temp == rev;
    }
};