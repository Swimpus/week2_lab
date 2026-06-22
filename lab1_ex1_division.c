#include <stdio.h>

/*
===================================================================
Expression     | Your Prediction | Actual Result
-------------------------------------------------------------------
7 / 2          | 3               | 3
7.0 / 2        | 3.500000        | 3.500000
7 / 2.0        | 3.500000        | 3.500000
(double)7 / 2  | 3.500000        | 3.500000
(double)(7 / 2)| 3.000000        | 3.000000
7 % 2          | 1               | 1
-7 / 2         | -3              | -3
-7 % 2         | -1              | -1
===================================================================
*/

int main(void) {
    printf("7 / 2 = %d\n", 7 / 2); // 3
    printf("7.0 / 2 = %.6f\n", 7.0 / 2); // 3.5
    printf("7 / 2.0 = %.6f\n", 7 / 2.0); // 3.5
    printf("(double)7 / 2 = %.6f\n", (double)7 / 2); // 3.5
    printf("(double)(7 / 2) = %.6f\n", (double)(7 / 2)); // 3.0
    printf("7 %% 2 = %d\n", 7 % 2); // 1
    printf("-7 / 2 = %d\n", -7 / 2); // -3
    printf("-7 %% 2 = %d\n", -7 % 2); // -1

    return 0;
}

/*
Question 1: What is the difference between (double)7 / 2 and (double)(7 / 2)?
The main difference comes from (double)7 / 2 casting the integer 7 to 7.0 before division,
causing a floating-point division (7.0 / 2.0 = 3.5). (double)(7 / 2) performs integer division first (7 / 2 = 3), 
and then casts the resulting integer 3 to 3.0.

Question 2: What is the sign of a % b when a is negative?
If a is negative, the result is negative or zero.

Question 3: How would you compute the percentage of correct answers if correct and total are both int?
You must cast either "correct" or "total" to a
double before dividing to prevent integer truncation.
Ex. ((double)correct / total) * 100.

*/