#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Usage: edge_function <number>\n");
        return 1;
    }

    int n = atoi(argv[1]);
    long long factorial = 1;

    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }

    printf("Factorial of %d is %lld\n", n, factorial);
    return 0;
}
