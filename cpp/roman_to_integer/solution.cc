#include "solution.hh"

#include <cstdint>
#include <unordered_map>

int Solution::romanToInt(std::string s) {
  const std::unordered_map<char, int> mapping{
      {'I', 1},   {'V', 5},   {'X', 10},   {'L', 50},
      {'C', 100}, {'D', 500}, {'M', 1000},
  };

  int res = 0;

  std::uint64_t i = 0;
  while (i < s.length()) {
    int val = mapping.find(s[i])->second;

    switch (s[i]) {
    case 'I':
    case 'X':
    case 'C': {
      if (i + 1 >= s.length())
        break;

      int nextVal = mapping.find(s[i + 1])->second;
      if (nextVal <= val)
        break;

      val = nextVal - val;
      i++;
    } break;
    }

    res += val;

    i++;
  }

  return res;
}
