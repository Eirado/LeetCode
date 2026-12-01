// @leet imports start
#include <bits/stdc++.h>
using namespace std;
// @leet imports end

// @leet start
class Solution {
 public:
  string addStrings(string num1, string num2) {
    const int lastIndex1{static_cast<int>(num1.size()) - 1};
    const int lastIndex2{static_cast<int>(num2.size()) - 1};
    int carry{0};
    std::string result{};

    for (int x{lastIndex1}, y{lastIndex2}; x >= 0 || y >= 0 || carry > 0;
         --x, --y) {
      int digit1{x >= 0 ? num1[x] - '0' : 0};
      int digit2{y >= 0 ? num2[y] - '0' : 0};
      int sum{digit1 + digit2 + carry};

      carry = sum / 10;
      result.push_back('0' + sum % 10);
    }

    std::reverse(result.begin(), result.end());
    return result;
  }
};
// @leet end
