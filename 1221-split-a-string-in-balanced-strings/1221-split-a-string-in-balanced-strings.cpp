#include <string>
using namespace std;

class Solution {
public:
    int balancedStringSplit(string s) {
        int balance = 0;
        int splits = 0;
        
        for (char ch : s) {
            balance += (ch == 'L') ? 1 : -1;
            if (balance == 0) {
                splits++;
            }
        }
        
        return splits;
    }
};