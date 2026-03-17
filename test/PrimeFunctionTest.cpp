/**
 * @copyright 
 * @author    Andreas Schweizer
 * @file      PrimeFunctionTest.cpp
 * @brief     unittests for the functions in PrimeFunction.h
 */

#include <gtest/gtest.h>
#include "PrimeFunction.h"
#include "Stack.h"


/**
 * unittest for the isPrime function
 */
TEST(PrimeFunctionTest, isPrime) {
  EXPECT_TRUE(uebung::isPrime(2));
  EXPECT_TRUE(uebung::isPrime(3));
  EXPECT_TRUE(uebung::isPrime(5));
  EXPECT_TRUE(uebung::isPrime(7));
  EXPECT_TRUE(uebung::isPrime(11));

  EXPECT_FALSE(uebung::isPrime(1));
  EXPECT_FALSE(uebung::isPrime(4));
  EXPECT_FALSE(uebung::isPrime(9));
  EXPECT_FALSE(uebung::isPrime(1000));
}

/**
 * Unittest for the getPrimes function
 */
TEST(PrimeFunctionTest, getPrimes) {
  uebung::Stack control, test;

  control = uebung::push(control, 11);
  control = uebung::push(control, 13);
  test = uebung::getPrimes(9, 16);
  while (!uebung::empty(test) && !uebung::empty(control)) {
    EXPECT_TRUE(uebung::top(test) == uebung::top(control));
    test    = uebung::pop(test);
    control = uebung::pop(control);
  }
  EXPECT_TRUE(uebung::empty(test));
  EXPECT_TRUE(uebung::empty(control));

  control = uebung::push(control, 11);
  control = uebung::push(control, 13);
  test = uebung::getPrimes(16, 9);
  while (!uebung::empty(test) && !uebung::empty(control)) {
    EXPECT_TRUE(uebung::top(test) == uebung::top(control));
    test    = uebung::pop(test);
    control = uebung::pop(control);
  }
  EXPECT_TRUE(uebung::empty(test));
  EXPECT_TRUE(uebung::empty(control));
}
