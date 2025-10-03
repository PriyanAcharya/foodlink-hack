#LOOPS

print("hello") 

#while loop
 
# while True:         will print it infintely many times
#     print("hello") 


#loop= iterations

count = 1 #iterators
while count<= 5 :
    print("hello")
    count += 1  

print(count)

i = 1
while i<= 5 :
    print("iteration")
    i += 1
print(i)
print("loop ends")

#print numbers from 1 to 5

j = 1
while j<= 5 :
    print(j)
    j += 1
print("loop ended")

x = 1
while x>= 5 : #less than will create an infinite loop
    print(x)
    x -= 1
print("loop ended")


#INFINITE LOOPS ARE VERY DANGEROUS!!!!! BROWSWER WILL CRASHHH

#practise questions

#wap to print numbers from 1 to 100

g = 1
while g <= 100:
    print(g)
    g+= 1

#from 100 to 1

h = 100
while h >= 1:  #stopping condition
    print(h)
    h-= 1

#table to number n

# n = int(input("enter number : "))
# k = 1
# while k <= 10:
#     print(n*k)
#     k += 1
    
#print the elements of the following list using a loop

nums = [1, 4, 9, 16, 25, 36, 49, 64, 81, 100 ]

# print(nums[0])
# print(nums[1])
# print(nums[2])
# print(nums[3])  #...print(nums[])

# idx = 0

# while idx< len(nums):
#     print(nums[idx])
#     idx += 1


#TRAVERSE 9eke ke element ke upar ja rahe ho
heros = ["spiderman", "batman", "ironman", "superman"]
idx1 = 0 
while idx1< len(heros):
    print(heros[idx1])
    idx1 += 1


#search for a number x in this tuple using loo[]

numst = (1, 4, 9, 16, 25, 36, 49, 64, 81, 100 )
ok = 0 #initisalisation 
x = 36
while ok < len(numst):
    if(numst[ok] == x):
        print("FOUND AT IDX", ok)
    ok +=1





