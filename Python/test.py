str1  = input("enter string 1")
str2  = input("enter string 2")
i = 0;
result = ""

while i < len(str1) or i < len(str2):
   if i < len(str1):
    result += str1[i]
    if i < len(str2):
        result += str2[i]
    i += 1

    print("the merged string is : ", result)