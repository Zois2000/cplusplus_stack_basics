# build executables
# run checks
# run tests
# generate documentation
all: build check test doc

#
# create bin and release folders
#
$(shell   mkdir -p release)
$(shell   mkdir -p bin)

#
# Compile cpp files into object files
#
release/PrimeFunction.o: src/PrimeFunction.cpp include/PrimeFunction.h include/Stack.h
	g++ -c -Wall -Iinclude -o release/PrimeFunction.o src/PrimeFunction.cpp
release/Output.o: src/Output.cpp include/Output.h include/Stack.h
	g++ -c -Wall -Iinclude -o release/Output.o src/Output.cpp
release/PrimeMain.o: src/PrimeMain.cpp include/PrimeFunction.h include/Stack.h
	g++ -c -Wall -Iinclude -o release/PrimeMain.o src/PrimeMain.cpp
release/Stack.o: src/Stack.cpp include/Stack.h
	g++ -c -Wall -Iinclude -o release/Stack.o src/Stack.cpp
release/PrimeFunctionTest.o: test/PrimeFunctionTest.cpp include/PrimeFunction.h include/Stack.h
	g++ -c -Wall -Iinclude -o release/PrimeFunctionTest.o test/PrimeFunctionTest.cpp
release/OutputTest.o: test/OutputTest.cpp include/Output.h include/Stack.h
	g++ -c -Wall -Iinclude -o release/OutputTest.o test/OutputTest.cpp
release/StackTest.o: test/StackTest.cpp include/Stack.h
	g++ -c -Wall -Iinclude -o release/StackTest.o test/StackTest.cpp

#
# Link object files to executables
#
bin/PrimeMain: release/PrimeMain.o release/PrimeFunction.o release/Output.o release/Stack.o
	g++ -o bin/PrimeMain release/PrimeMain.o release/PrimeFunction.o release/Output.o release/Stack.o
bin/PrimeFunctionTest: release/PrimeFunctionTest.o release/PrimeFunction.o release/Stack.o
	g++ -o bin/PrimeFunctionTest release/PrimeFunctionTest.o release/PrimeFunction.o release/Stack.o -lgtest -lpthread -lgtest_main
bin/OutputTest: release/OutputTest.o release/Output.o release/Stack.o
	g++ -o bin/OutputTest release/OutputTest.o release/Output.o release/Stack.o -lgtest -lpthread -lgtest_main
bin/StackTest: release/StackTest.o release/Stack.o
	g++ -o bin/StackTest release/StackTest.o release/Stack.o -lgtest -lpthread -lgtest_main

#
# build all executables
#
build: bin/PrimeMain bin/PrimeFunctionTest bin/OutputTest bin/StackTest

# Run stylechecker
check:
	cpplint include/*.h src/*.cpp test/*.cpp

# Run unittests
test: bin/PrimeFunctionTest bin/OutputTest bin/StackTest
	cd bin && ./PrimeFunctionTest
	cd bin && ./OutputTest
	cd bin && ./StackTest

# Generate documentation
doc:
	doxygen Doxyfile

# clean all
clean:
	rm -r -f doc/
	rm -r -f bin/
	rm -r -f release/
	rm -f *.txt
