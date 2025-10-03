print("Hello World")

print("My nmae is Priyan", "My age is 19")
print(23)
print(23+32)

name= "priyan"
age =9
price=24.56

print(type(name))
print(type(age))
print(type(price))

print(name)
print("name")
print("my name is : ", name)

#assignment rule
#rules for identifiers- can't use special symbols
#digit bad me aa skta hai starting me nahi aa skta
#string=english
#int = integer value and float mein decimals aajate hain

#five types of data types
#int, float, string, boolean(always has True and False with first capital letters), none(koi bhi value stored nahi hai usme)

name1 = "pa"
name2 = 'pa'
name2 = '''pa'''
#all three are same 

age1= 12
old= False
a= None

print(type(age1))
print(type(old))
print(type(a))

# reserved keywords- can't make them variables
# and as assert break class def del elif else except finally
# False for from global if import in is lambda noniocal None not or pass rasie 
# return True try with while yeild
#case sensitive

#print sum

a1= 3567
b1= 5987
sum= a1+b1
print(sum)
sum2= a1-b1
print(sum2)


# Type of Operator

# arithematic operators
a1= 3
b1= 6

print(a1+b1)
print(a1-b1)
print(a1*b1)
print(a1/b1)
print(a1%b1) #remainder modulo
print(a1**b1) #a^b

# relational operators

a2= 50
b2= 79

print(a2==b2)
print(a2!=b2)
print(a2>=b2)
print(a2<=b2)

# assignment operators

num = 10
num = num+10
print("num :", num)

num1 = 10
num1 /= 5
print("num:", num1)

num1 = 10
num1 %= 5
print("num:", num1)

num1 = 10
num1 **= 5
print("num:", num1)

# logical operators- work on boolean vlaues
#not and or

c = 50
d = 30
print(not False)
print(not (c>d))

val1 = True
val2 = False
print("AND operator:", val1 and val2)
print("OR operator:", val1 and val2)
print("OR operator:", (c == d) or (c >d))


#TYPE CONVERSION
#of two types-  type conversion(automatically) and type casting(manually done)
#float is superior as compared to int

x = 2
y = 2.25
sum = x + y 
print(sum)

#error can only add str tp str,  can't add str to float

# x1 = "2"
# y1 = 2.25
# sum = x1 + y1
# print(sum)

#type casting

x2 = int("2")
y2 = 2.25
sum = x2 + y2
print(sum)

#convert into str

x3 = 3.14
x3 = str(x3)
print(type(x3))


#INPUTS IN PYTHON

input("enter name: ")
print("WELCOME", name)



