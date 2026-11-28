# MyString

A C++ class for working with null-terminated character arrays. It owns a dynamically allocated buffer and provides operations for copying, measuring, comparing, searching, and concatenating strings.

## Build and run

From this folder, compile the implementation with its test driver.

```sh
g++ -std=c++17 8-MyString.cpp 8-MyStringTst.cpp -o mystring-demo
./mystring-demo Hello World
```

Pass two strings. The active demo appends the second to the first and prints the combined value, `HelloWorld` for the example above.
