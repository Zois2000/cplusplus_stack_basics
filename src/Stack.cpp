/**
 * @copyright 
 * @author    Andreas Schweizer
 */

#include <vector>
#include "Stack.h"


namespace uebung {
int top(Stack s) {
  return s.data.back();
}

Stack pop(Stack s) {
  s.data.pop_back();
  return s;
}

Stack push(Stack s, int elem) {
  s.data.push_back(elem);
  return s;
}

bool empty(Stack s) {
  return s.data.empty();
}
}  // namespace uebung
