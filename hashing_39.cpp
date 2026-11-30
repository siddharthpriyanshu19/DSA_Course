/* Problem Understanding:
For each string at index “i” you have to print the sum of matching characters of string “i” with string - “i+1” “i+2” “i+3” “i+4” “i+5” …… and so on.

Input:
N = 3
X = {"abc", "ade", "bbc"}
Output: [3, 0, 0]
Explanation:
For String "abc" (i = 1), the subsequent strings are "ade" and "bbc". The matching characters of "abc" with "ade" is 1 which is 'a' at index 1 and the matching characters of "abc" with "bbc" is 2 which are 'b' and 'c' at index 2 and 3. The answer for "abc" is 1 + 2 = 3.
For String "ade" (i = 2), the subsequent string is "bbc". The matching characters of "ade" with "bbc" is 0. The answer for "ade" is 0.
For String "bbc" (i = 3), there are no subsequent strings. The answer for "bbc" is 0.

Sample Input:
N = 5
[bbz, zaz, aaa, zaa, zzz]
O/P: [2, 5, 2, 1, 0]

Constraints:
1 <= N <= 100000
Sum of all string length <= 100000*/


#include <iostream>
#include <vector>   
#include <string>
#include <algorithm>
using namespace std;

class Solution {
    public:
    vector<int> solve(int N, vector<string> &X) {
        vector<int> ans(N, 0);
        for (int i = 0; i < N; i++) {
            for (int j = i + 1; j < N; j++) {
                int matchCount = 0;
                int len = min(X[i].size(), X[j].size());
                for (int k = 0; k < len; k++) {
                    if (X[i][k] == X[j][k]) {
                        matchCount++;
                    }
                }
                ans[i] += matchCount;
            }
        }
        return ans;
    }
};