/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      Stack.h
 * @brief     Stack implementation
 */
#pragma once

#include <vector>

namespace uebung {
/**
 * @brief Stack data structure
 */
struct Stack {
  /**
   * @brief the values stored on this stack
   */
  std::vector<int> data;
};  // struct Stack

/**
 * @brief   returns the top element on the stack.
 * @param s the stack
 * @return  the first element on the stack. undefined if empty
 */
int top(Stack s);
/**
 * @brief   removes the top element from the stack
 * @param s the stack
 * @return  the reduced stack
 */
Stack pop(Stack s);
/**
 * @brief        pushes the given element on top of the stack
 * @param  s     the stack
 * @param  elem  the element to be pushed on the stack
 * @return       the increased stack
 */
Stack push(Stack s, int elem);
/**
 * @brief   returns true if empty, else false
 * @param s the stack
 * @return  true if empty else false;
 */
bool empty(Stack s);

}  // namespace uebung
