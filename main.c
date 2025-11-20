#include <stdio.h>

// for general usage
void printArray(int array[], int length) {
    printf("{");
    for (int i = 0; i <= length - 1; i++) {
        if (i == length - 1) {
            printf("%d", array[i]);
        } else {
            printf("%d, ", array[i]);
        }
    }
    printf("}\n");

    return;
}

// TASK 2
void printNegativeIndex(int array[], int length) {
    for (int i = 0; i <= length - 1; i++) {
        if (array[i] < 0) {
            printf("%d\n", i);
            break;
        }

        if (i == length - 1) {
            printf("-1\n");
        }
    }

    return;
}

int main() {
    int exampleArray[] = {0, 6, -3, -1, 0, 5, -1, 6, 0};
    int lengthExampleArray = sizeof(exampleArray) / sizeof(exampleArray[0]);

    printf("PRINTING DEFAULT ARRAY:\n");

    printArray(exampleArray, lengthExampleArray);
    printf("\n");

    // task 1
    int posValues = 0;
    int negValues = 0;
    int zeroValues = 0;

    for (int i = 0; i <= lengthExampleArray - 1; i++) {
        if (exampleArray[i] > 0) {
            posValues++;
        } else if (exampleArray[i] == 0) {
            zeroValues = zeroValues++;
        } else {
            negValues = negValues++;
        }
    }

    printf("Amount of positive values in an array: %d\n", posValues);
    printf("Amount of negative values in an array: %d\n", negValues);
    printf("Amount of zero values in an array: %d\n\n", zeroValues);

    // task 4
    int sum = 0;

    for (int i = 0; i <= lengthExampleArray - 1; i++) {
        if (i % 2) {
            sum = sum + exampleArray[i];
        }
    }
    printf("Sum of even index numbers: %d\n\n", sum);

    // task 5
    int numLocalMinimums = 0;

    for (int i = 1; i <= lengthExampleArray - 2; i++) {
        if (exampleArray[i] < exampleArray[i - 1] && exampleArray[i] < exampleArray[i + 1]) {
            numLocalMinimums++;
        }
    }
    printf("Number of local minimum values: %d\n\n", numLocalMinimums);

    // task 6
    int firstIndex = 0;
    int lastIndex = 0;
    int maxNumber = exampleArray[0];

    for (int i = 1; i <= lengthExampleArray - 1; i++) {
        if (exampleArray[i] > maxNumber) {
            maxNumber = exampleArray[i];
            firstIndex = i;
        }

        if (exampleArray[i] == maxNumber) {
            lastIndex = i;
        }
    }

    printf("Max Number: %d\n", maxNumber);
    printf("First and last indexes: %d - %d\n", firstIndex, lastIndex);

    sum = 0;

    for (int i = firstIndex + 1; i <= lastIndex - 1; i++) {
        sum = sum + exampleArray[i];
    }

    printf("Sum of elements between these indexes: %d\n\n", sum);

    // task 7
    int numOfUnique = 1;
    int j = 1;

    for (int i = 1; i <= lengthExampleArray - 1; i++) {
        for (j = 0; j < i; j++) {
            if (exampleArray[i] == exampleArray[j]) {
                break;
            }
        }

        if (i == j) {
            numOfUnique++;
        }
    }

    printf("Number of unique elemnts: %d\n\n", numOfUnique);

    // task 8
    printf("CURRENT ARRAY:\n");
    printArray(exampleArray, lengthExampleArray);

    printf("Reversing array...\n");
    int tempArrayTwo[lengthExampleArray];

    for (int i = 0; i <= lengthExampleArray - 1; i++) {
        tempArrayTwo[i] = exampleArray[(lengthExampleArray - 1) - i];
    }

    for (int i = 0; i <= lengthExampleArray - 1; i++) {
        exampleArray[i] = tempArrayTwo[i];
    }

    printf("NEW ARRAY:\n");
    printArray(exampleArray, lengthExampleArray);
    printf("\n");

    // task 2 & 3
    // task 2 start
    printf("Index of first negative number is: ");
    printNegativeIndex(exampleArray, lengthExampleArray);

    // task 3
    printf("Replacing negatives with zeros...\n");
    for (int i = 0; i <= lengthExampleArray - 1; i++) {
        if (exampleArray[i] < 0) {
            exampleArray[i] = 0;
        }
    }

    printf("NEW ARRAY:\n");
    printArray(exampleArray, lengthExampleArray);

    // task 2 end
    printf("Index of first negative number is: ");
    printNegativeIndex(exampleArray, lengthExampleArray);
    printf("\n");

    return 0;
}