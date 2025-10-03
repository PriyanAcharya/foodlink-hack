//64. write a function to calculate the length of a string without using the strlen function

#include <stdio.h>


int calculateLength(const char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = 0;

    int length = calculateLength(str);

    printf("The length of the string is: %d\n", length);

return 0;
}










// //17.accept a  number and calculate the sum of its digits. categorize the suj as small(less than ten)
// //. medium(10-20) or larger(greater than 20)

// #include <stdio.h>

// void categorizeSum(int sum) {
//     if (sum < 10) {
//         printf("The sum of the digits is %d, which is categorized as small.\n", sum);
//     } else if (sum >= 10 && sum <= 20) {
//         printf("The sum of the digits is %d, which is categorized as medium.\n", sum);
//     } else {
//         printf("The sum of the digits is %d, which is categorized as large.\n", sum);
//     }
// }

// int main() {
//     int number, sum = 0, digit;

//     printf("Enter a number: ");
//     scanf("%d", &number);

//     int temp = number; // Store the original number for output

//     while (number != 0) {
//         digit = number % 10;
//         sum += digit;
//         number /= 10;
//     }

//     categorizeSum(sum);

// return 0;
// }

