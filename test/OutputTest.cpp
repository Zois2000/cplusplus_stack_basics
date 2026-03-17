/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      OutputTest.cpp
 * @brief     unittests for the functions in Output.h
 */

#include <gtest/gtest.h>
#include <fstream>
#include "Output.h"
#include "Stack.h"


/**
 * @brief  test helper function. reads integer values from file Primes.txt
 * @return stack with the integer values found in file Primes.txt
 */
uebung::Stack read() {
  uebung::Stack stack;
  std::ifstream ifile;
  ifile.open("Primes.txt");
  while (ifile.good()) {
    int d;
    ifile >> d;
    if (!ifile.eof()) {
      stack = uebung::push(stack, d);
    }
  }
  ifile.close();
  return stack;
}

/**
 * unittest for the write function
 */
TEST(OutputTest, write) {
  uebung::Stack test, control, to_file;
  for (int i = 0; i < 100; ++i) {
    to_file = uebung::push(to_file, i);
  }

  ASSERT_TRUE(uebung::write(to_file));
  while (!uebung::empty(to_file)) {
    control = uebung::push(control, uebung::top(to_file));
    to_file = uebung::pop(to_file);
  }
  test = read();
  while (!uebung::empty(test) && !uebung::empty(control)) {
    EXPECT_TRUE(uebung::top(test) == uebung::top(control));
    test    = uebung::pop(test);
    control = uebung::pop(control);
  }
}
