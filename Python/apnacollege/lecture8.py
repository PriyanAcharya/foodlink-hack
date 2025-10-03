# # # #OOPS

# # # #creating class

# # # #default constructors

# # # # class Student : 
# # # #     name = "Karan"             #python creates an init function by default even though we haven't written about it
# # # #     def __init__(self, fullname): 
# # # #         self.name = fullname
# # # #         print(self)
# # # #         print("adding a new student in the databse..")

# # # # s1 = Student() 
# # # # print(s1.name)

# # # #the self parameter is reference to the current instance of the class and is used to access variables that belongs to the class

# # # # #creating objects (instance)

# # # # s1 = Student()
# # # # print(s1.name)

# # # # s2 = Student()
# # # # print(s2.name)


# # # # #cars color

# # # # class Car:
# # # #     color = "Blue"
# # # #     brand = "Mercedes"

# # # # car1 = Car()
# # # # print(car1.color)
# # # # print(car1.brand)

# # # #CONSTRUCTOR (__init__): all functins have this init which is always executed when the class is being initiated

# # # # s2 = Student("abhijeet")
# # # # print(s2.name)

# # # #all the data stored is called attricbutes

# # # #parameterised constructors

# # # class students :
# # #     college_name = "ABC College"
# # #     name = "anonymous"

# # #     def __init__(self, name, marks):
# # #         self.name = name #obj attribute > class attribute
# # #         self.marks = marks
# # #         print("adding new students in databse..")

# # #     def hello():
# # #         print("Welcome students,")

# # #     def get_marks(self):
# # #         return self.marks     


# # # s1 = students("karan", 99)
# # # print(s1.name)


# # # #Methods : functions that belong to objects

# # #homework

# # class students:
# #     def __init__(self, name, marks):
# #         self.name = name
# #         self.marls = marks

# #     def get_avg(self):
# #         sum = 0 
# #         for val in self.marls:
# #             sum += val
# #         print("hi", self.name, 'your average is:', sum/3)

# # s1 = students('Tony Stark', [99, 98 ,97])
# # s1.get_avg()  

# # s1 = students('Captain AMerica', [99, 98 ,97])
# # s1.get_avg()  

# # #STATIC METHODS: don't use self parameters, work at class levels
# # #decorators : allow us to wrap another function in order to extend the behaviour of the wrapped function, without permanently modifying it




class Student:
    def __init__ (self,name, marks):
        self.name = name
        self.marks = marks
    
    @staticmethod
    def hello ():
        print("hello")

    def get_avg(self):
        sum = 0
        for val in self.marks:
            sum += val
        print("hi", self.name, "your average score is:", sum/3)

s1 = Student("tony stark", [99,98,97])
s1.get_avg()
s1.hello()




# #OOPS

# class Student:
#     college_name = "ABC College"

#     def __init__(self,name,marks):
#         self.name = name
#         self.marks = marks

#     def welcome():
#         print("welcome student")

# s1 = Student("Karan", 97)
# s1.welcome

#this is an example of decorator function jo parameter me bhi function leta hain and ouptut mein bhi function deta hai

#FOUR pillars of OOPS - ABSTRACTION, ENCAPSULATION, INHERITANCE AND POLYMORPHISM
# #Abstraction : hiding the implementation details of a class and only showing essential features to the user
# #encapsulation : wrapping data and the functions into a single unit
# #inheritance : 
# #polymorphism :


class Car :
    def __init__(self):
        self.acc = False
        self.brk = False
        self.clutch = False

    
    def start(self) :
         self.clutch = True
         self.acc = True
         print("car started..")

car1 = Car()
car1.start()

#encapsulation

class Account:
    def __init__(self, balanace, acc):
        self.balance =balanace
        self.account_no = acc

    #debit method
    def debit(self,amount):
        self.balance -= amount
        print("Rs.", amount, "was debited")
        print("total balance= ", self.get_balance())

     #credit method
    def debit(self,amount):
        self.balance += amount
        print("Rs.", amount, "was credited")

    def get_balance(self):
        return self.balance

acc1 = Account(10000, 12345)
print(acc1.balance)
print(acc1.account_no)

