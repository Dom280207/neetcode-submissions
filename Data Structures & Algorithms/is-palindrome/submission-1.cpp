#include <string>
bool isAlNum(char s){
    if ( (s >= '0' && s <= '9') || (s >= 'a' && s<= 'z') || (s>= 'A' && s <= 'Z')) return true;
    else return false;
}
class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0, end = s.size() - 1;
        while (start <= end){
            while (start <= end && !isAlNum(s[start])){
                start++;
            }
            while (start <= end && !isAlNum(s[end])){
                end--;
            }
            if (start <= end && tolower(s[end]) != tolower(s[start])) return false;
            end--;
            start++;
        }
        return true;
    }
};
