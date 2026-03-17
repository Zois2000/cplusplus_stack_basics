/**
 * @copyright 
 * @author    Andreas Schweizer
 */

#include "PrimeFunction.h"
#include "Stack.h"

namespace uebung {

//---------------------------------------------------------------
bool isPrime(int val) {
  if (val < 2) {
    return false;
  }
  int i = 2;
  while (i*i <= val) {
    if (val % i == 0) {
      return false;
    }
    i++;
  }
  return true;
}

//---------------------------------------------------------------
Stack getPrimes(int value1, int value2) {
  if (value2 < value1) {
    return getPrimes(value2, value1);
  }
  Stack primes;
  for (int i = value1; i <= value2; ++i) {
    if (isPrime(i)) {
      primes = push(primes, i);
    }
  }
  return primes;
}

}  //  namespace uebung
