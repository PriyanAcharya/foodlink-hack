
// LOOPS AND STRINGS - FOR WHILE 

// FOR LOOP

//     for(let count = 1; count<= 5; count++){
//         console.log("i = ", i)
//     }
// console.log(i)

// error ayega yahan since i is only defined till the loop is workinf (block scope)    
// major diff between for and var is that var would have survived out side of the loop

console.log("loop has ended");


// print sum of 1 to 5
 
let sum = 0;
for (let i = 1; i<=5; i++){
    sum = sum +i
}

console.log("sum = ", sum);
console.log("loop has ended");

// INFINITE LOOP (NEVER DO THIS AT ALL IN PROGRAMMING) Stopping condition is always true in this case

// WHILE LOOP - can do the updation work inside the loop only 

let j = 1;
do {
    console.log("j=", j);
    j++;
} while (j<= 5);

// For of loop (used for strings) and for in loops- helps in iteration od data types

let str = "apna college";
 for(let i of str ){  // iterator
    console.log("i=", i );

 }
 
 let str1 = "javascript";

 let size = 0;
 for (let val of str1 ) {
    console.log("val=", val );
    size++;
 }

console.log("string size = ", size)

//for in loop (used for objects)

let student ={
    name : "Rahul Kumar",
    age : 20,
    cgpa : 9.4,
    isPass : true
};

for (let key in student ) {
    console.log("key=", key, "value=", student[key]);

}

  
// wap to preint all the even nnumbers from 1 to 100
for (let num = 0; num<= 100; num++) {
    if(num%2 == 0){
        console.log("num= ", num);
    }
} 



//2 wap to print all the numbers from 1 to 100
for (let number = 0; number<= 100; number++) {
    console.log("number= ", number);
} 

// create a game where you start with any random number and ask the user to keep guessing its value until it hits the correct value

// let gameNum = 25;

// let userNum = prompt("Guess the game Number: ");

// while(userNum != gameNum){
//     prompt("you guessed the wrong number, guess again: ");
// }

// console.log("Congrats you enetered the right number");


// STRINGS (objects like an obj- seq of charachters used to represent text       Properties : length, indices       str[]

let abc = "Priyan Acharya";

console.log(abc[4]); 


let object = {
    item : "pen",
    price : 10,
}

console.log("the cost of", object.item, "is", object.price, "rupees");
let output = `the ocst of ${object.item} is ${object.price} rupees`


// template literals  string interpolation     ${expression is called placeholders}

let speicalstring = `this is a template lietral`;
console.log(speicalstring);
console.log(typeof speicalstring);

// escape chars are a part of strings \n \t 

console.log("priyan \n acharya");
console.log("priyan \t acharya");

// string methods str.toUpperCase()  str.toLowerCase() str.trim() removes whitespaces
// strings are immutable in javasc      str.slice(start,end?)    str1.concat(str2)     str.replace(searchVal, newVal)       str.charAt(idx)

let fgh = "Javascript full course";
fgh = fgh.toUpperCase();
console.log(fgh); 

fgh = fgh.toLowerCase();
console.log(fgh); 

console.log(fgh.trim()); 

let qwerty = "0123456789";
console.log(qwerty.slice(1,3));

let str3 = 'apna'
let str4 = 'college'

let res =  str4.concat(str3);
console.log(res);

let res1 = str3 + str4 ;
console.log(res1)

let str5 = "hello";
// console.log(str5.replace("h", "y"));
console.log(str5.replace("hell", "yoppp"));

let str6 = "Ilovejs";
console.log(str6.charAt(4));

// str6[4]= "d"   won't work cause it is immutable, it will have to chnage the og drting

// wap to prompt the userto enter thier full name, generate a username starting with @ followed by their fullname and ending with fullname lenth



