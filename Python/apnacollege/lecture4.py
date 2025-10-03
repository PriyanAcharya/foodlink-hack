#DICTIONARY AND SETS

dict = {
    "key" : "Value",
    "subjects" : ["yada2", "yadayada", "you human"],
    "name" : "priyan", 
    "hello" : "world",
    "AGE" : 34,
    "is_adult" : True
}

print(dict)

print(type(dict))

#dictionaries are unordered, string, lis and tuples have indices and order bu thats not the case with dic
#dicts are mutable
#can't duplicate keys

print(dict["name"])
# print(dict["surname"]) here error will occur

dict["name"] = "Priyanacharya"
dict["surname"] = "acharya"
print(dict)

#creating a null dict

null_dict = {}
null_dict["name"] = "aona college"
print(null_dict)

#nesting of dict

student = {
    "Name" : "Rahul Kr.",
    "subjects" : {
        "p" : 90,
        "q" : 99,
        "r" : 96,
    }
}

print(student)
print(student["subjects"])
print(student["subjects"]["p"])

#special methods for dict
#keys, values,items,get,update

#keys

print(student.keys())
print(list(student.keys()))
print(len(list(student.keys())))

#values

print(student.values())

#items
# key value pairs as tuples

print(student.items())
 
pairs = list(student.items())
print(pairs[0])

#.get method
#returns the value of the key

print(student["Name"])
print(student.get("Name"))

# print(student["Name2"])   will give error
# print(student.get("Name2")) will print none value

#update method

student.update({"city" : "delhi" , "age" : "16", "Name" : "Neha Kumar"})
print(student)
 

#SETS IN PYTHON
#sets are mutable but elements of a set are not mutable
#set of unordered items and each element is unique and immutable
#ists and dicts can't be stored as they are immutable

collection = {1 , 2 , 3 , 4, "hello world", "hello world"}

print(collection)
print(type(collection))
print(len(collection))

collectionempty = {} #syntax of an empty dict
print(type(collectionempty))

collection2 = set() #empty set


#methods in set
#add, remove, clear(empties a set), pop(removes a random vlaue)
#union and intersection

#add (adds a value) and remove value

coll  = set()
coll.add(1)
coll.add(2)
coll.add(2)
coll.add("apna college")
coll.add((1, 2, 3))
# coll.add([1, 2, 3])  
# unhashable type list

coll.remove(1)

print(coll) 

#clear method 

coll.clear()
print(len(coll))

#pop method

coll2 = {"hello", "apnaclg", "coding", "python"}

print(coll2.pop())
print(coll2.pop())

#union

set1 = {1,2,3}
set2 = {5,4,3}

print(set1.union(set2))
print(set1.intersection(set2))


#HW

# wap to store the words in a python dict 

dict = {
    "table" : ["a piece of furniture" , "list of facts and figures"] ,
    "cat" : "a small animal"
}


#wap to find out the number of classrooms needed by all the student

setclass = {"python", "java", "c++", "python", "javascript", "java", "python", "java", "c++", "c"}
print(len(setclass))


#wap to enter the marks of three subjects from the user and store them in a dict. start with an empty dict, usesub name as key and marks as value
# null_dict["name"] = "aona college"

marks = {}

x = int(input("enter phy : "))
marks.update({"phy" : x})

x = int(input("enter maths : "))
marks.update({"maths" : x})

x = int(input("enter chem : "))
marks.update({"chem" : x})

print(marks)

