all: tests

tests: tests.cpp bst.cpp
	g++ -std=c++11 tests.cpp bst.cpp -o tests


test: tests
	./tests "$(try)"

test-win:
	g++ -std=c++11 tests.cpp stack.cpp queue.cpp -o tests.exe
	.\tests.exe
	
clean:
	rm -f tests tests.exe