#LECTURE 3

#wap tp ask the user to enter the names of their three favourite movies and store them in a list

movies = []

Movie1= input("enter movie 1: ")
Movie2= input("enter movie 2: ")
Movie3= input("enter movie 3: ")

movies.append(Movie1)
movies.append(Movie2)
movies.append(Movie3)

print(movies)

#second method

movies.append(input("entermov1: "))
movies.append(input("entermov2: "))
movies.append(input("entermov3: "))
print(movies)

#wap to check whether a list contains a palindrome or not
#hint use copy method- returns a shallow copy

lis1= [1,2,1]


copy_lis1 = lis1.copy()


if (copy_lis1 == lis1):
    print("PALINDROME")
else:
    print("NOT PALINDROME")
    
#wap to count the number if students starting with grade A in the following tuple
# ["C", "D", "A", "A", "B", "B", "A"]
#sort thr above vlaues in a list and sort them from a to d

Grades = ("C", "D", "A", "A", "B", "B", "A")
print(Grades.count("A"))
# Grades.sort()   #ERROR??
print(Grades)

