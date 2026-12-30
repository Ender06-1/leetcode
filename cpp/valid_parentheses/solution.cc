#include "solution.hh"

#include <vector>

bool Solution::isValid(std::string s) {
  std::vector<char> stack{};

  for (const char b : s) {
    switch (b) {
    case '(':
    case '[':
    case '{':
      stack.push_back(b);
      break;

    case ')': {
      if (stack.size() == 0 || stack.back() != '(')
        return false;
      stack.pop_back();
    } break;
    case ']': {
      if (stack.size() == 0 || stack.back() != '[')
        return false;
      stack.pop_back();
    } break;
    case '}': {
      if (stack.size() == 0 || stack.back() != '{')
        return false;
      stack.pop_back();
    } break;
    }
  }

  return stack.size() == 0;
}
