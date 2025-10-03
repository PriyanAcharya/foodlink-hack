#del key: delete object properties or the property itself

# class Student:                    ERROR CAUSE WE USE DELETE
#     def __init__(self,name):
#         self.name = name

# s1 = Student("Priyan") 
# print(s1.name)
# del s1


#Private (like ) attributes and methods: just add __

# class Account:
#     def __init__(self, account_no, account_pwd):
#         self.account_no = account_no
#         self.__account_pwd= account_pwd

#         def reset_pwd(self):
#             print(self.__account_pwd)

# acc1 = Account("12345", "abcde")

# print(acc1.account_no)
# print(acc1.__account_pwd)  #we made this password orivate therefore we will have an erroe here, we cant access it outside of the class
# print(acc1.reset_pwd())


# class Person:
#     __name = "Anon"

#     def __Hello():
#         print("hello person1")

#     def Welcome(self):
#         self.__hello()

# p1 = Person()

# # print(p1.__name)
# # print(p1.__Hello())
# print(p1.Welcome())



#INHERITANCE : derives the properties and methods of another class (parent/bass)
#inheritance types: 1.Single inheritance, 2. Multilevel, 3.Multiple


# class Car:
#     @staticmethod
#     def start():
#         print("car started..")

#     @staticmethod
#     def stop():
#         print("car stopped..")

# class Toyota(Car):
#     def __init__(self,name, type):
#         self.name = name
#         super().__init__(type)

# car1 = Toyota("prius", "electric")
# print(car1.type)

 

# car1 = Toyota("Fortuner")
# car2 = Toyota("Prius")

# print(car1.start())

# car1 = Fortuner("diesel")
# car1.start()


#Multiple variable

# class a:
#     vara = "welcome to class a"

# class b:
#     varb = "welcome to class b"

# class c(a,b):
#     varc = "welcome to class c"

# c1 = c()    

# print(c1.varc)
# print(c1.varb)
# print(c1.vara)

class Person:
    name = "anon"

    def changeName(self, name ):
        self.name = name 

p1 = Person()
p1.changeName("rahulkumar")
print(p1.name)
print(Person.name)

class Person:
    name = "anon"

    def changeName(self, name ):
        Person.name = name 

p1 = Person()
p1.changeName("rahulkumar")
print(p1.name)
print(Person.name)

class Person:
    name = "anon"

    def changeName(self, name ):
        self.__class__.name = "rahul"

p1 = Person()
p1.changeName("rahulkumar")
print(p1.name)
print(Person.name)



#SUPER METHODS; used to access method for the parent class


#class method: a class method is boundto class and recieves theclass as an implicit first arguement, static method cant access or modify class state and generally for utility


class Person:
    name = "anon"

    @classmethod
    def changeName(cls, name):
        cls.name = name 


p1 = Person()
p1.changeName("rahulkumar")
print(p1.name)
print(Person.name)

#three types of methods ; statsic, class and instance
