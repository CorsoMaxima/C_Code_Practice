#include <stdio.h>

#include "toNumberFunction.h"

int main(void) {
    int wrongResult = toNumber("-3");
    printf("The result of the evaluation: %d\n", wrongResult);

    unsigned int result = toNumber("5");
    printf("The result of the evaluation: %d\n", result);

    return 0;
}