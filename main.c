#include <stdio.h>
#include <assert.h>

int add(int a, int b) {
    return a + b;
}

// test function declare
void test_add();

int main() {
    test_add();  // run tests
    printf("All tests passed\n");
    return 0;
}