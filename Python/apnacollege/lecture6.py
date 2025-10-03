# # FUNCTIONS 

# a  = 3
# b = 4
# sum = a+b
# print(sum)

# #lines of code

# a  = 3
# b = 4
# sum = a+b
# print(sum)

# #more lines of codes

# a  = 3
# b = 4
# sum = a+b
# print(sum)

# # t manage the repeatability (renundant) becuase it is very bad programming, we will convert it into a function


#function definition. 
def calculate_sum(a,b):   #parameters
    sum = a+b      #function call, arguments
    print(sum)
    return sum

#input = parameter, argument

calculate_sum(4,5)
calculate_sum(8,5)
calculate_sum(9,5)

def print_hello():
    print("hello")
print_hello()

#no parameter and no return value functions are also allowed

output = print_hello()
print(output)

#average of three numbers

def calc_avg(a,b,c):
    sum = a+b+c
    avg= sum /3
    print(avg)
    return avg


calc_avg(1,2,3)

# built in functions : type, len, range, print
#user defined function : not in built

print("apnacollege", end = " ")  #sep = " "
print("shraddhakhapra") #end = \n

#default parameters : values used when no argument is passed

def cal_prod(a=2,b=1):
    print(a*b)
    return a*b

cal_prod()
cal_prod(4,5)
cal_prod(1)
#cant do default value first cal_prod(  4) not possible

# write a function to print a list

list1= ["delhi", "patna", "gurgaon"]

def prnt_len(list):
    print(len(list))
    return(len(list))

prnt_len(list1)

heroes = [ "spiderman", "spidergwen", "hobybrown", "superman"]
prnt_len(heroes)

#to print the number in the same line use end= ""

#waf to print the factorial of n

# n =5       loop for factorial
# fact = 1
# for i in range(1, n+1):
#     fact *= i 
# print(fact)

def cal_fact(n):
    fact= 1
    for i in range(1, n+1):
        fact *= i
    print(fact)

cal_fact(3)

#waf to convert usd to inr

def convertor(usd_val):
    inr_val = usd_val * 83
    print(usd_val, "USD =" , inr_val, "INR")

convertor(3)
convertor(100)

#hw waf to input a number and if it is odd then return a string odd and otherwise a string output called even



#RECURSION
# A FUNCTION CALLS ITSELF REPEATEDLY



def show(n):
    print(n)

show(5)  #call show that will print 1 23 4 5 etc

#recursive function

def show1(n):
    if(n == 0):         #base case decides wheteher recursion should stop here or not; If you miss this part of the code, then the code will run for infinite amount of time
        return
    print(n)
    show1(n-1)
    print('END')
    

show1(9)

#call stack : A call stack is a mechanism for an interpreter (like the JavaScript interpreter in a web browser) to keep track of its place in a script that calls multiple functions — what function is currently being run and what functions are called from within that function, etc.

# def factr(m):
#     if (m == 0 or m == 1):
#         return 1
#     else:
#         return m * fact(match-1)


