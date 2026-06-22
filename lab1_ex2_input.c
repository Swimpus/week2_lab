#include <stdio.h>

#include <stdio.h>

int main(void) {
    int age;
    char initial;
    double value;
    int items_read;

    // 1. Validate Age (1–120)
    do {
        printf("Enter your age (1-120): ");
        items_read = fscanf(stdin, "%d", &age);

        // If the user didn't type a number, or it's out of bounds
        if (items_read != 1 || age < 1 || age > 120) {
            printf("Invalid input. Try again.\n");
            // Clear the bad input buffer line
            while (fgetc(stdin) != '\n');
            age = -1; // Reset to force loop to repeat
        } else {
            // Clear newline
            while (fgetc(stdin) != '\n');
        }
    } while (age < 1 || age > 120);

    // 2. Validate Initial (A-Z or a-z)
    do {
        printf("Enter your initial (A-Z): ");
        items_read = fscanf(stdin, "%c", &initial);

        // Check if it's a valid alphabetic character
        int is_letter = ((initial >= 'A' && initial <= 'Z') || (initial >= 'a' && initial <= 'z'));

        if (items_read != 1 || !is_letter) {
            printf("Invalid input. Try again.\n");
            while (fgetc(stdin) != '\n');
            initial = '\0'; // Reset to force loop to repeat
        } else {
            //Clear the trailing newline
            while (fgetc(stdin) != '\n');
        }
    } while (initial == '\0');

    // 3. Validate Positive Decimal (> 0.0)
    do {
        printf("Enter a positive decimal: ");
        items_read = fscanf(stdin, "%lf", &value);

        if (items_read != 1 || value <= 0.0) {
            printf("Invalid input. Try again.\n");
            while (fgetc(stdin) != '\n');
            value = -1.0; // Reset to force loop to repeat
        } else {
    
            while (fgetc(stdin) != '\n');
        }
    } while (value <= 0.0);

    // Print final report matching expected output
    printf("Hello, %c. You are %d years old. Your number: %.2f\n", initial, age, value);

    return 0;
}

/*
Question 1: Why does reading a char after an int with scanf often read \n?
Often when you had inputed something recently like an int, you press enter to sent your input.
The integer is taken but the enter still exists and will appear for whenver the next input is called.
Enter itself is '\n' so the next scanf will read the '\n'.

Question 2: What does the trailing space in fscanf(stdin, "%d ", &age) do?
What it is supposed to do is read and discard any trailing whitespaces that comes after the input.
However, it would not work for me for some reason. So I had to use: while (fgetc(stdin) != '\n');
which does the same thing. 

Question 3: Could you use while instead of do-while here? What would change?
You could but the consequence of that is the while loop not running at all due to variable
causing your loop to not at all. It is safer to just do a do while loop because it guarantees
that the loop will run at least once.
*/