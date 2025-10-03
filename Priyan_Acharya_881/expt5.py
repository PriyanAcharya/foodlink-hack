# 1. WAP to sort the following list. LISTT = [25, 47, -23, 0, -50, 24 8 1 9 10]

list = [25, 47, -23, 0, -50, 24, 8, 1, 9, 10]
list.sort()
print(list)

# 2. WAP to find the odd numbers and even numbers from
# entered list and display them in two list.

list = [25, 47, -23, 0, -50, 24, 8, 1, 9, 10]
odd = []
even = []
for i in list:
    if i % 2 == 0:
        even.append(i)
    else:
        odd.append(i)
print(odd)
print(even)


# 3. WAP to count positive number, negative number and zeros in a list.

list = [25, 47, -23, 0, -50, 24, 8, 1, 9, 10]
positive = 0
negative = 0
zero = 0
for i in list:
    if i > 0:
        positive += 1
    elif i < 0:
        negative += 1
    else:
        zero += 1
print("Positive numbers:", positive)
print("Negative numbers:", negative)
print("Zeros:", zero)

# 4. WAP to display all the common elements of two list which
# are inputted by the user.

list1 = input("Enter the first list: ")
list2 = input("Enter the second list: ")
list1 = list1.split()
list2 = list2.split()
common = []
for i in list1:
    if i in list2:
        common.append(i)
print("Common elements:", common)


#  5. WAP to find the average of maximum and minimum
element of a list.

list = [25, 47, -23, 0, -50, 24, 8, 1, 9, 10]
max = max(list)
min = min(list)
print("Maximum element:", max)
print("Minimum element:", min)
print("Average of maximum and minimum element:", (max + min) / 2)

