#include <assert.h>

// function declaration
int add(int a, int b);

void test_add() {
    assert(add(2, 3) == 5);
    assert(add(10, 5) == 15);
}