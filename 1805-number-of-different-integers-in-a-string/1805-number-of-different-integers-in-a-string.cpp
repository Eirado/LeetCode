// @leet imports start
#include <bits/stdc++.h>
using namespace std;
// @leet imports end

// @leet start
class Solution {
 public:
  int numDifferentIntegers(string word) {
    std::set<int> numbers{0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    std::set<std::string> differentNums{};
    int currentCompleteNum{};
    for (int i = 0; i < static_cast<int>(word.size()); ++i) {
      if (!numbers.contains(word[i] - '0')) {
        word[i] = ' ';
      }
    }

    word.push_back(' ');

    std::string completeNumber{""};
    for (auto digit : word) {
      if (digit == ' ') {
        if (completeNumber != "") {
          while (completeNumber.size() > 1 && completeNumber[0] == '0') {
            completeNumber.erase(0, 1);
          }
          differentNums.insert(completeNumber);
        }
        completeNumber = "";
      } else {
        completeNumber.push_back(digit);
      }
    }

    return static_cast<int>(differentNums.size());
  }
};
// @leet end
