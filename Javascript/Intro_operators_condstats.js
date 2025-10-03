// CHAPTER 1

// fullName = "Lavendar Flower"
// age = 24
// console.log(fullName);
// console.log(age);

// x = null;
// console.log(x);

// y= undefined;
// console.log(y);

// // in boolean we have two values 
// // java is dynamically typed language
// // = is assignment operator
// // varibale name can't have space, special chars
// // underscore is valid so is $ for first letter
// // cases- camel case(fullName), snake case(full_name), kebab case(full-name), pascal case(FullName)

// let a;
// a = 34
// console.log(a)  //undefined if a's value is not mentioned

// // block scope

// {
//     let b = 45
//     console.log(b)
// }
 
// {
//     let b = 43
//     console.log(b)
// }

// const student = {
//     name : "Priya Singh",
//     age : 20,
//     cgpa : 9.5,
//     isPass : true
// };

// console.log(student.age);
// console.log(student.cgpa);
// console.log(student.name);

// student["age"] = student["age"] + 1;
// console.log(student.age);


// creating a product

// const product ={
//     title : "Ball Pen",
//     rating : 4,
//     offer : 5,
//     price: 300,
// };

// console.log(product);

// // creating an instagram profile 

// const profile ={
//     Name : "Priyan Acharya",
//     Posts : 195,
//     Followers: 400,
//     Following : 4,
//     Work: "ex NASA ex Microsoft Entreprenuer",
// };

// console.log(profile);

// CHAPTER 2

// Arithematic Operators

// let a = 5;
// let b = 2;

// console.log("a + b = ", a + b ); 
// console.log("a - b = ", a - b ); 
// console.log("a * b = ", a * b ); 
// console.log("a / b = ", a / b ); 
// console.log("a % b = ", a % b ); 
// console.log("a ** b = ", a ** b ); 

// unary operators  a++ or a--

// a++; // or ++a (post increment, pre increment , post decremnt or ore decrement)
// console.log(a);

// b--
// console.log(b);

// let c = 5

// console.log("c++ = ", c++);
// console.log("c= ", c);

// let dc = 5

// console.log("++dc = ", ++dc);
// console.log("dc= ", dc);

// Assignment operators (=)
//value right se left jati hai

// a += 4; // a = a+4
// console.log("a = ", a);

// comparison operators

// console.log("5 == 3", a == b);
// console.log("5 == 3", a != b);

// in jsc, it turns strings into numbers to compare
// let d = "4";
// let c = 4; 

// console.log("c == d", c == d);

// let d = "4";
// let c = 4; 

// console.log("c === d", c === d);


// Logical Operators

// let a = 6
// let b = 5

// let cond1 = a > b;
// let cond2 = a === 6;
// console.log("cond1 && cond2 = ", cond1 && cond2);

// CONDITIONAL STATEMENTS

// let age = 25;

// if (age>18) {
//     console.log("can vote");
// }

// if (age<18) {
//     console.log("can not vote");
// }

// let mode = "dark";
// let color ;

// if (mode === "dark") {
//     color = "black";
// }

// if (mode === "light") {
//     color = "white"; 
// }

// console.log(color)


// let age = 25;
//  if (age >= 18) {
//     console.log("vote");
//  } else {
//     console.log("not vote");
//  }


//odd or even

// let num = 10;

// if (num%2 === 0) { 
//     console.log("even")
// } else{
//     console.log("odd")
// }


// syntax = rules of a programming language

// else if statements
 
// let age = 24

// if (age< 18) {
//     console.log("junior");
// } else if (age > 60) {
//     console.log("senior");
// } else {
//     console.log("middle");
// }
 
// let mode = "silver";
// let color;

// if (mode === "dark"){
//     color = "black";
// } else if (mode === "blue") {
//     color = "blue";
// } else if (mode === "pink") {
//     color = "pink";
// }else {
//     color = "white";
// }

// console.log(color);

// let mode = "dark"
// if(mode === "dark") console.log(mode);

// Turnery operators true output or false outputs, we dont use it for printing and its an alternative for if else but a lite version
// also called compact if else

// let age = 16

// let result = age >= 18 ? "adult" : "not adult";

// MDN WEB DOCS(DOCS FOR CODES)

// SWITCH statement (not really used )

// const expr = 'Papayas';
// switch (expr) {
//     case 'oranges':
//         console.log('oranges are $0.59 a pound.');
//         break;
//     case 'Mangoes':
//     case 'Papayas':
//         console.log('Mangoes and papayas are $3.79 a pound.');
//         break;
//     default:
//         console.log('Sorry we are out of ${expr}.');
// }






