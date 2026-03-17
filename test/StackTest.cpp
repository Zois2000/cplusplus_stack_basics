/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      StackTest.cpp
 * @brief     unittests for the functions in Stack.h
 */

#include <gtest/gtest.h>
#include <fstream>
#include "Stack.h"

/**
 * unittest for the push function
 */
TEST(StackTest, push) {
  uebung::Stack test;
  int value = 4;
  test = uebung::push(test, value);
  EXPECT_FALSE(uebung::empty(test));
  EXPECT_EQ(uebung::top(test), value);
  value++;
  test = uebung::push(test, value);
  EXPECT_EQ(uebung::top(test), value);
  test = uebung::pop(test);
  value++;
  test = uebung::push(test, value);
  EXPECT_EQ(uebung::top(test), value);
}
/**
 * unittest for the pop function
 */
TEST(StackTest, pop) {
  uebung::Stack test;
  int value = 4;
  test = uebung::push(test, value);
  test = uebung::pop(test);
  EXPECT_TRUE(uebung::empty(test));
  test = uebung::push(test, value);
  value++;
  test = uebung::push(test, value);
  test = uebung::pop(test);
  EXPECT_FALSE(uebung::empty(test));
  value--;
  EXPECT_EQ(uebung::top(test), value);
  test = uebung::pop(test);
  EXPECT_TRUE(uebung::empty(test));
}

/**
 * unittest for the top function
 */
TEST(StackTest, top) {
  uebung::Stack test;
  int value = 4;
  test = uebung::push(test, value);
  EXPECT_EQ(uebung::top(test), value);
  value++;
  test = uebung::push(test, value);
  EXPECT_EQ(uebung::top(test), value);
  test = uebung::pop(test);
  value--;
  EXPECT_EQ(uebung::top(test), value);
}

/**
 * unittest for the empty function
 */
TEST(StackTest, empty) {
  uebung::Stack test;
  EXPECT_TRUE(uebung::empty(test));
  int value = 4;
  test = uebung::push(test, value);
  EXPECT_FALSE(uebung::empty(test));
  test = uebung::push(test, value);
  EXPECT_FALSE(uebung::empty(test));
  test = uebung::pop(test);
  EXPECT_FALSE(uebung::empty(test));
  test = uebung::pop(test);
  EXPECT_TRUE(uebung::empty(test));
}
