// // experiment 3: Exploring conditional statements 

// // write a c program to accept two charachters and check whether they are equal or not

// #include <stdio.h>

// int main() {
//     char char1, char2;

//     printf("Enter first character: ");
//     scanf(" %c", &char1);

//     printf("Enter second character: ");
//     scanf(" %c", &char2);
    
//     if (char1 == char2) {
//         printf("The two characters are equal.\n");
//     } else {
//         printf("The two characters are not equal.\n");
//     }

//     return 0;
// }

// // write a c program to determine whether a given day in february belongs to leap year or not.

// #include <stdio.h>

// int main() {
//     int year, day;

//     printf("Enter the day in February (1-29): ");
//     scanf("%d", &day);

//     printf("Enter the year: ");
//     scanf("%d", &year);

//     if (year % 4 == 0) {
//         if (year % 100 == 0) {
//             if (year % 400 == 0) {
//                 printf("The year %d is a leap year.\n", year);
//                 if (day <= 29) {
//                     printf("The day %d in February is valid.\n", day);
//                 } else {
//                     printf("The day %d in February is not valid.\n", day);
//                 }
//             } else {
//                 printf("The year %d is not a leap year.\n", year);
//                 if (day <= 28) {
//                     printf("The day %d in February is valid.\n", day);
//                 } else {
//                     printf("The day %d in February is not valid.\n", day);
//                 }
//             }
//         } else {
//             printf("The year %d is a leap year.\n", year);
//             if (day <= 29) {
//                 printf("The day %d in February is valid.\n", day);
//             } else {
//                 printf("The day %d in February is not valid.\n", day);
//             }
//         }
//     } else {
//         printf("The year %d is not a leap year.\n", year);
//         if (day <= 28) {
//             printf("The day %d in February is valid.\n", day);
//         } else {
//             printf("The day %d in February is not valid.\n", day);
//         }
//     }

//     return 0;
// }

// // write a c program to check whether a given number is positive or negative

// #include <stdio.h>

// int main() {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);

//     if (num > 0) {
//         printf("%d is a positive number.\n", num);
//     } else if (num < 0) {
//         printf("%d is a negative number.\n", num);
//     } else {
//         printf("You entered 0, which is neither positive nor negative.\n");
//     }

//     return 0;
// }

// // write a c program to read the age of a candidate and determine whether he is eliginle to caste his or her own vote

// #include <stdio.h>

// int main() {
//     int age;

//     printf("Enter the candidate's age: ");
//     scanf("%d", &age);

//     if (age >= 18) {
//         printf("CONGRATULATIONS!! The candididate is eligible to cast his/her vote.\n");
//     } else {
//         printf("The candidate is not eligible to cast his/her vote.\n");
//     }

//     return 0;
// }

// // write a c program identify the winner of a three player game based on their scores and implement nested if else statements to determine the playwer with the highest score.

// #include <stdio.h>

// int main() {
//     int player1, player2, player3;

//     printf("Enter the score of player 1: ");
//     scanf("%d", &player1);
//     printf("Enter the score of player 2: ");
//     scanf("%d", &player2);
//     printf("Enter the score of player 3: ");
//     scanf("%d", &player3);

//     if (player1 > player2) {
//         if (player1 > player3) {
//             printf("Player 1 is the winner with a score of %d\n", player1);
//         } else {
//             printf("Player 3 is the winner with a score of %d\n", player3);
//         }
//     } else {
//         if (player2 > player3) {
//             printf("Player 2 is the winner with a score of %d\n", player2);
//         } else {
//             printf("Player 3 is the winner with a score of %d\n", player3);
//         }
//     }

//     return 0;
// }


// // write a c program to display the results of a student's test scores

// #include <stdio.h>

// int main() {
//     int score;

//     printf("Enter the student's test score (out of 100): ");
//     scanf("%d", &score);

//     if (score >= 90) {
//         printf("Grade: A\n");
//     } else if (score >= 80) {
//         printf("Grade: B\n");
//     } else if (score >= 70) {
//         printf("Grade: C\n");
//     } else if (score >= 60) {
//         printf("Grade: D\n");
//     } else {
//         printf("Grade: F\n");
//     }

//     return 0;
// }

// // write a c program to determine whether a person is elgible for senior citizen discount based on their age.

// #include <stdio.h>

// int main() {
//     int age;

//     printf("Enter your age: ");
//     scanf("%d", &age);

//     if (age >= 65) {
//         printf("You are eligible for senior citizen discount.\n");
//     } else {
//         printf("You are not eligible for senior citizen discount.\n");
//     }

//     return 0;
// }

// //9 // write a c program to evaluate the employees' performance based on the productivity using the if else ladder concept

// #include <stdio.h>

// int main() {
//     int productivity_score;

//     printf("Enter the employee's productivity score (out of 100): ");
//     scanf("%d", &productivity_score);

//     if (productivity_score >= 95) {
//         printf("Outstanding Performance! The employee is a Rockstar!\n");
//     } else if (productivity_score >= 90) {
//         printf("Excellent Performance! The employee is a High Achiever.\n");
//     } else if (productivity_score >= 85) {
//         printf("Good Performance! The employee is Meeting Expectations.\n");
//     } else if (productivity_score >= 75) {
//         printf("Fair Performance! The employee needs Improvement.\n");
//     } else {
//         printf("Poor Performance! The employee needs Significant Improvement.\n");
//     }

//     return 0;
// }


// // writ a c program to calculate the total revenue of a company \, where total revenue is the sum of sales revenue, advertising revenue and service revenue.

// #include <stdio.h>

// int main() {
//     float salesRev, adRev, servRev, totalRev;

//     printf("Enter sales revenue: ");
//     scanf("%f", &salesRev);
//     printf("Enter advertising revenue: ");
//     scanf("%f", &adRev);
//     printf("Enter service revenue: ");
//     scanf("%f", &servRev);

//     totalRev = salesRev + adRev + servRev;

//     printf("Total revenue: %.2f\n", totalRev);

//     return 0;
// }