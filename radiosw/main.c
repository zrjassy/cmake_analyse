#include <stdio.h>
#include "math_ops.h"

int main() {
    int passed = 0;
    int total = 0;

    printf("=== Math Operations Test ===\n\n");

    /* add */
    total++;
    if (add(3, 5) == 8) {
        printf("[PASS] add(3, 5) == 8\n");
        passed++;
    } else {
        printf("[FAIL] add(3, 5) != 8\n");
    }

    total++;
    if (add(-3, 5) == 2) {
        printf("[PASS] add(-3, 5) == 2\n");
        passed++;
    } else {
        printf("[FAIL] add(-3, 5) != 2\n");
    }

    total++;
    if (add(0, 0) == 0) {
        printf("[PASS] add(0, 0) == 0\n");
        passed++;
    } else {
        printf("[FAIL] add(0, 0) != 0\n");
    }

    /* subtract */
    total++;
    if (subtract(10, 4) == 6) {
        printf("[PASS] subtract(10, 4) == 6\n");
        passed++;
    } else {
        printf("[FAIL] subtract(10, 4) != 6\n");
    }

    total++;
    if (subtract(5, 10) == -5) {
        printf("[PASS] subtract(5, 10) == -5\n");
        passed++;
    } else {
        printf("[FAIL] subtract(5, 10) != -5\n");
    }

    total++;
    if (subtract(0, 0) == 0) {
        printf("[PASS] subtract(0, 0) == 0\n");
        passed++;
    } else {
        printf("[FAIL] subtract(0, 0) != 0\n");
    }

    /* multiply */
    total++;
    if (multiply(6, 7) == 42) {
        printf("[PASS] multiply(6, 7) == 42\n");
        passed++;
    } else {
        printf("[FAIL] multiply(6, 7) != 42\n");
    }

    total++;
    if (multiply(-3, 4) == -12) {
        printf("[PASS] multiply(-3, 4) == -12\n");
        passed++;
    } else {
        printf("[FAIL] multiply(-3, 4) != -12\n");
    }

    total++;
    if (multiply(0, 100) == 0) {
        printf("[PASS] multiply(0, 100) == 0\n");
        passed++;
    } else {
        printf("[FAIL] multiply(0, 100) != 0\n");
    }

    /* divide */
    total++;
    if (divide(15, 3) == 5.0) {
        printf("[PASS] divide(15, 3) == 5.0\n");
        passed++;
    } else {
        printf("[FAIL] divide(15, 3) != 5.0\n");
    }

    total++;
    if (divide(7, 2) == 3.5) {
        printf("[PASS] divide(7, 2) == 3.5\n");
        passed++;
    } else {
        printf("[FAIL] divide(7, 2) != 3.5\n");
    }

    total++;
    if (divide(10, 0) == 0.0) {
        printf("[PASS] divide(10, 0) == 0.0 (divide by zero handled)\n");
        passed++;
    } else {
        printf("[FAIL] divide(10, 0) != 0.0\n");
    }

    printf("\n=== Result: %d/%d tests passed ===\n", passed, total);
    return (passed == total) ? 0 : 1;
}
