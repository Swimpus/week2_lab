# include <stdio.h>

int main(void){
    char name[64];
    int scores[5];
    int sum = 0;
    char grade;
    double avg;

    int max_score = -1;

    int min_score = 101;


    // 1. Name
    printf("Enter student name: ");
    fscanf(stdin,"%63s",name); // Reading at most 63 to account for newline

    // 2. Scores
    for (int i = 0; i < 5; i++) {
        do {
            printf("Enter score %d (0-100): ", i + 1);
            if (fscanf(stdin, "%d", &scores[i]) != 1 || scores[i] < 0 || scores[i] > 100) {
                printf("Invalid input. Try again.\n");
                while (fgetc(stdin) != '\n'); // clear buffer
                scores[i] = -1; // Makes it so the user has to reprompt
            }
        } while (scores[i] < 0 || scores[i] > 100);
        
        sum += scores[i]; // Adding onto our sum once we have valid input.
        
        // Track high and low for bonus
        if (scores[i] > max_score) max_score = scores[i];
        if (scores[i] < min_score) min_score = scores[i];
    }

    // 3. Average and Grade
    avg = sum/5.0f; // Float division so we don't cut off numbers

    int grade_bucket = (int)(avg/10); // Getting our grade bucket for switch cases
                                      // Int guarantees no trailing decimals for our comparison.
    
    switch(grade_bucket){
        case 10: // Fall through
        case 9: 
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        default:
            grade = 'F';
            break;
        
    }
    // 4. Print Formatted Report
    printf("\n= Grade Report =\n");
    printf("Student:    %s\n", name);
    printf("Scores:   ");
    for (int i = 0; i<5; i++){
    // Bonus: flag deviations greater than 15 points from average
    double deviation = scores[i] - avg;
        if (deviation > 15.0 || deviation < -15.0) {
            printf("%d* ", scores[i]);
        } else {
            printf("%d  ", scores[i]);
        }
    }
    printf("\n");
    printf("Average:    %.2f\n", avg);
    printf("Grade:      %c\n", grade);
    printf("Status:     %s\n", (grade != 'F') ? "Passing" : "Failing");
    
    // Bonus display
    printf("Highest:    %d\n", max_score);
    printf("Lowest:     %d\n", min_score);

    return 0;
}


