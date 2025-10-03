#LIST AND TUPLES

marks = [87.5, 94.4, 85.4, 45.1]
print(marks)
print(type(marks))
print(len(marks))
print(marks[0])
print(marks[1])

#unlike c and other languages, in python we can store data of different types in the same list

student = ["Karan", "85", "Delhi"]
print(student)

#strings are immutable and lists are mutable (change)

print(student[0])
student[0] = "arjun"
print(student)

#LIst SLicing
#ending index is not included

marks = [87.5, 94.4, 85.4, 45.1]
print(marks[1:4])
print(marks[1:])
print(marks[:4])
print(marks[-3:-1])

#list specific methods- appends(adds one element at the end)
# sort(sorts list in ascending order), sort(reverse= true)(sorts list ind descending)
#  reverse(reverses list), insert(insert elelment at index)
# list.remove(to remove the first occurence of element), 
# list.pop(particular index pr jake value remove krna)

#append

list = [2,1,3]

list.append(4)
print(list)

# list.sort

list = [2,1,3]
print(list.sort())
print(list)

#descending order

list = [2,1,3]
print(list.sort(reverse= True))
print(list)

list1= ["banana", "litchi", "apple"]
print(list1.sort(reverse= True))
print(list1)

print(list1.sort())
print(list1)

# list.reverse

list2= ["banana", "litchi", "apple"]
list2.reverse()
print(list2)

# list.insert(idx, el)

list3 =[2, 1, 3]
list3.insert(1,5)
print(list3) 

list3 =[2, 1, 3]
list3.pop(2)
print(list3) 


#TUPLES
#built in data type that lets us create immutable squence of value
#immutable like stirngs

tuple= (2, 1 ,3, 1)
print(type(tuple))
print(tuple[0])
print(tuple[1])

# tuple[0]= 5

#empty tuple

tup= ()
print(tup)
print(type(tup))

tup= (1,)
print(tup)
print(type(tup))

#python will consider this as just an integer
tup2= (1)
print(tup2)
print(type(tup2))

#Slicing 

tup3= (1,2 ,3, 4)
print(tup3[1:3])

#Methods in tuple 1. Index 2. count

# tup3= (1,2 ,3, 4)
# print(tup3.index(2))
# print(tup3.count(2))

# Length=int(input("enter length of rectangle"))
# Breadth=int(input("enter breadth of rectangle"))
# ar=Length*Breadth
# pr=2*Length+2*Breadth
# print(ar,pr)



