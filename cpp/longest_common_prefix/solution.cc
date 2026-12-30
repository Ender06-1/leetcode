#include "solution.hh"
#include <cstdint>

std::string Solution::longestCommonPrefix(std::vector<std::string>& strs) {
  std::string res{};

  std::uint8_t i{};
  for (;;) {
    char c = '\0';
    for (const auto& s : strs) {
      if (i >= s.length())
        return res;

      if (c == '\0') {
        c = s[i];
        continue;
      }

      if (s[i] != c) {
        return res;
      }
    }

    res.push_back(c);
    c = '\0';
    i++;
  }

  return res;
}
