//
// Created by sziauram on 16/09/25.
//

#include "toNumberFunction.h"

#include <stdbool.h>
#include <stdio.h>
#include <string.h>

unsigned int toNumber(char selectedString[]) {
    unsigned int final = 0;

    //-- lookup tables
    __int8_t intLookupTable[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    char charLookupTable[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', '\0'};

    for (int index = 0; index < strlen(selectedString); index++) {
        // define variables
        __int8_t subNumber = 0;
        bool isSuccess = false;

        // loop over
        for (int subIndex = 0; subIndex < sizeof(charLookupTable) / sizeof(charLookupTable[0]); subIndex++) {
            if (selectedString[index] != charLookupTable[subIndex]) continue;

            isSuccess = true;
            subNumber = intLookupTable[subIndex];
            break;
        }

        // break, cuz.. yes
        if (!isSuccess) {
            return 0;
        }

        printf("%d\n", subNumber);
        final = subNumber + 10 * index;
    }
    //-- go through the string
    //for (int index = 0; index < selectedString)
    printf("SELECTED STRING: %s\n", selectedString);
    printf("FINAL NUMBER: %d\n", final);

    return final;
}

long toNumberLong(char selectedString[]) {
    long final = 0L;

    return final;
}