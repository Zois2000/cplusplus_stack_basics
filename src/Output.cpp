/**
 * @copyright 
 * @author    Andreas Schweizer
 */

#include <fstream>
#include "Output.h"
#include "Stack.h"

namespace uebung {

bool write(Stack stack) {
  // declare output file stream
  std::ofstream ofile;
  // open file
  ofile.open("Primes.txt");
  // write data to file
  if (!ofile.good()) {
    return false;
  } else {
    while (!empty(stack)) {
      int i = top(stack);
      ofile << i << std::endl;
      stack = pop(stack);
    }
  }
  // close file
  ofile.close();
  return true;
}

}  // namespace uebung
