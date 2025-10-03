# #1. Wap to input some amount and calculate the discount based on the amount and give rate and display the output

# amount = int(input("Enter the amount:"))

# if 0 <= amount < 5000:
#     discount = 5
# elif 5000 <= amount < 15000:
#     discount = 12
# elif 15000 <= amount < 25000:
#     discount = 20
# elif amount >= 25000:
#     discount = 30
# else:
#     discount = 0 
# rate = amount - (amount * discount / 100)
# print("The final amount after discount is:", rate)

# 2 Wap to inout a number through user and check whether the number is a)Armstrong Number b) Perfect number c) adamn number d) Palindrome number

# number = int(input("Enter the number:"))

# # a) Armstrong Number
# num_str = str(number)
# n = len(num_str)
# armstrong_sum = 0
# for digit in num_str:
#     armstrong_sum += int(digit) ** n

# if armstrong_sum == number:
#     print(f"{number} is an Armstrong number.")
# else:
#     print(f"{number} is not an Armstrong number.")

# sum_of_divisors = 0
# for i in range(1, number):
#     if number % i == 0:
#         sum_of_divisors += i
# #b) Perfect Number
# if sum_of_divisors == number:
#     print(f"{number} is a Perfect number.")
# else:
#     print(f"{number} is not a Perfect number.")

# def reverse_number(n):
#     reverse = 0
#     while n > 0:
#         remainder = n % 10
#         reverse = (reverse * 10) + remainder
#         n = n // 10
#     return reverse

# original_square = number * number
# reverse_num = reverse_number(number)
# reverse_square = reverse_num * reverse_num
# reverse_of_square = reverse_number(original_square)

# #c) Adam Number
# if reverse_of_square == reverse_square:
#     print(f"{number} is an Adam number.")
# else:
#     print(f"{number} is not an Adam number.")

# #d) Palindrome Number
# if num_str == num_str[::-1]:
#     print(f"{number} is a Palindrome number.")
# else:
#     print(f"{number} is not a Palindrome number.")



# #3 wap to enter two numbers from user iout and find thier LCM and nu
# num1 = int(input("Enter the number:"))
# num2 = int(input("Enter the number:"))

# if num1 > num2:
#     greater = num1
# else:
#     greater = num2

# while True:
#     if greater % num1 == 0 and greater % num2 == 0:
#         LCM = greater
#         break
#     greater += 1

# HCF = (num1 * num2) / LCM
# print("The LCM of the two numbers is", LCM)
# print("The HCF of the two numbers is", HCF)


# # 4. WAP to find all the prime numbers betweeen 11 to 100 and print thier sum.

start = int(input("Enter start of range: "))
end = int(input("Enter end of range: "))

primes = []
for num in range(start, end+1):
    if num > 1:
        for i in range(2, num):
            if num % i == 0:
                break
        else:
            primes.append(num)

print("prime no.", end=" ")
for p in primes:
    print(p, end=",")
print(" sum =", sum(primes))



# # 5. WAP to input a lowercase string from user and convert it into uppercase without using the built in function.

# lowercase_string = str(input("Enter the string:"))
# uppercase_string = ""

# for char in lowercase_string:
#     if 'a' <= char <= 'z':
#         uppercase_char = chr(ord(char) - ord('a') + ord('A'))
#         uppercase_string += uppercase_char
#     else:
#         uppercase_string += char

# print("The uppercase string is:", uppercase_string)


