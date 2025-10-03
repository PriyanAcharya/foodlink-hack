# include<stdio.h>  // pre processsor directive
int main(){       // execution of line hbynline function
    printf("Hello World");
    return 0;
}



// ch1 (variables and keywords)


# include<stdio.h>
int main(){
    
    int num = 25;
    char star = '*';
    int age = 22;
    age = 24;     // values of variables can be changed
    float pi = 3.14;

    int a = 34;
    int A = 45;

    int _age = 30;

    return 0;  // zero erros and executes the file
}



// variables are case sensitive, no other symbol than underscore
// datatypes : how much memory it would take and what kinda data it is (boolean and string don't exist)
// constants are of three types ; int, real and char
// keywords : reserved words and can't be used as variables. the compiler knows all these 32 keywords


//output

// for the output to be in the next line \n prints in a new line
// int : %d, real number : %f, char : %c

 
//input

// scanf("%d", &age)   & = address

#include<stdio.h>
int main (){
    int a, b;

    printf("enter a");
    scanf("%d", &a);

    printf("enter b");
    scanf("%d", &b);
    
    int sum = a + b;  // = is assignemnt operator
    printf("sum is %d", sum); 
    return 0;
}

// wap tp calc area of a square

#include <stdio.h>
int main () {
    float side;
    printf("Enter side");
    scanf("%f", &side);

    printf("area is : %f", side*side);
    return 0;
    
    }

// area of a circle

#include <stdio.h>
int main () {
    float radius;
    printf("Enter radius");
    scanf("%f", &radius);

    printf("area is : %f", radius*3.14*radius);
    return 0;
    
}



//ch2 instructions and operators
//of three types - type declaration( declare a variable before using it), arithematic () and control

int main(){
    int a = 22;
    int b = a;
    int c = b * 6;
    int d = 1 ,e;
    int x,y,z;
    x =y= z= 3;
    return 0;

}

// error invalid type declaration

int main(){
    int a = 22;
    // int l = m = n =p =2;
    // int n = 22 + y;   // variables is declared after being used
    int y = 45;
}


// arithematic instructions (make sure that the single variables are on the left hand side)
// operands and operators

int main(){
    int a = 1, b= 2;
    int sum = a +b;
    int product = a * b;

    return 0;
}

// type conversion

// implicit : done by the compiler and explicit is done by the users

int main (){
    int a = (int) 1.99;
    printf("%d \n",a );
    return 0;
}

// operator precedence: *,/,then +,- and then assignment operator =
//associativty rules : operators of same precedence: left to right calculation
// semi colon is the terminator


// control instruction s: help with the fow of the program
// these are of four types; sequence, decision (if else), loop(for, while and do while), case 

// operators :  arithematic, relational, logical, bitwise, assignement, and ternary operators (conditional statements)

//relational operators

int main(){
    printf("%d\n", 4==4);  // answer is(true)1 but if its not true the answer will be zero
    return 0; 
}

// logical operators : AND (&&)   OR(||)  NOT(!)

 // operator precedence

 




