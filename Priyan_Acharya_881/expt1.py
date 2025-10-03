
#1. WAP to convert temperature in degree Celsius toFahrenheit.
c = int(input("Enter temperature in Celsius : "))
f = (c*9/5)+32
print("Temperature in Farenheit is:", f)

# #2. WAP to input principal amount, rate of interest and time then calculate simple interest and cumulative interest.
# principle = int(input("Enter principle: "))
# rate = float(input("Enter rate: "))
# time = int(input("Enter time: "))
# si = (principle*rate*time)/100
# cumulative_interest = si + principle
# print("Simple Interest : ",si)
# print("Cumulative interest : ",cumulative_interest)

# #3. 3. WAP to input principal amount, interest and time then calculate rate of interest.
# principle = int(input("Enter principle: "))
# time = int(input("Enter time: "))
# si = int(input("Enter simple interest: "))
# rate = (si*100)/(principle*time)
# print("Rate is : ",rate)

# #4. WAP to input principal amount, rate of interest and interest then calculate time.
# principle = int(input("Enter principle: "))
# si = int(input("Enter simple interest: "))
# rate = float(input("Enter rate: "))
# time = (si*100)/(principle*rate)
# print("Time is : ",time)


# 5. A) WAP to swap numeric values of two variables
# i) With using third variable

# a = int(input("Enter a : "))
# b = int(input("Enter b : "))
# print("Before swapping")
# print("a = ",a)
# print("b = ",b)
# temp = a
# a = b
# b = temp
# print("After swapping")
# print("a = ",a)
# print("b = ",b)

# #ii) without using the third variable

# a = int(input("Enter a : "))
# b = int(input("Enter b : "))
# print("Before swapping")
# print("a = ",a)
# print("b = ",b)
# a = a+b
# b = a-b
# a = a-b
# print("After swapping")
# print("a = ",a)
# print("b = ",b)

# 5. B) WAP to swap numeric values of two variables
# # i) With using third variable

# str1 = "Hello"
# str2 = "World"

# temp = str1
# str1 = str2
# str2 = temp

# print("After swapping:")
# print("str1 =", str1)
# print("str2 =", str2)



# # ii) Without using third variable

a = str(input("Enter a : "))
b = str(input("Enter b : "))
print("Before swapping")
print("a = ",a)
print("b = ",b)
a,b = b,a
print("After swapping")
print("a = ",a)
print("b = ",b)


# # 6. WAP to calculate the area of triangle, rectangle, circle,
# # sphere.

# base = int(input("Enter base of triangle : "))
# height = int(input("Enter height of triangle : "))
# area = (base*height)/2
# print("The area of the triangle is : ", area)

# l = int(input("Enter length of rectangle : "))
# b = int(input("Enter breadth of rectangle : "))
# area  = l*b
# print("The area of the rectangle is : ", area)

# r = int(input("Enter radius of circle : "))
# area = 3.14*r*r
# print("The area of the circle is : ", area)


# #7. Enter a paragraph and display the substring by using string slicing


# paragraph = input("Enter a paragraph of 50 chars: ")

# print("First 10 characters:", paragraph[0:50])

# m = int(input("Enter the starting index (m): "))
# n = int(input("Enter the ending index (n): "))
# substring = paragraph[m:n]
# print("Substring:", substring)


# #8. WAP to enter your name and print after deleting first and last charachters of the name.

# Enter_name  = str(input("Enter your name : "))
# print(Enter_name[1:-1])


# #9. Compute the mean of first ten even and ten odd natural numbers
# sum_even = 0
# sum_odd = 0

# for i in range(2, 21, 2):
#     sum_even += i

# for i in range(1, 20, 2):
#     sum_odd += i

# mean_even = sum_even / 10
# mean_odd = sum_odd / 10

# print("Mean of first 10 even natural numbers:", mean_even)
# print("Mean of first 10 odd natural numbers:", mean_odd)


#13
text = input("Enter lowercase text: ")
uppercase_text = text.upper()
print("Uppercase text:", uppercase_text)

