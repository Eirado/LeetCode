// @leet imports start
#include <bits/stdc++.h>
using namespace std;
// @leet imports end

// @leet start
class Solution {
 public:
  int numDifferentIntegers(string word) {
    std::unordered_set<std::string_view> differentNums{};
    std::string_view view{word};
    std::size_t i = 0;
    while (i < view.size()) {
      if (!std::isdigit(view[i])) {
        ++i;
        continue;
      }
      while (view[i] == '0' && i + 1 < view.size() &&
             std::isdigit(view[i + 1])) {
        ++i;
      }
      std::size_t start = i;
      while (i < view.size() && std::isdigit(view[i])) {
        ++i;
      }
      differentNums.insert(view.substr(start, i - start));
    }
    return static_cast<int>(differentNums.size());
  }
};
// @leet end
