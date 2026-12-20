#include <stdio.h>

int main(void) {
    int input;
    if (scanf("%d", &input) != 1) {
        return 1;
    }

    double result = input * 1.08;
    int output = (int)result;

    printf("%d\n", output);
    return 0;
}
