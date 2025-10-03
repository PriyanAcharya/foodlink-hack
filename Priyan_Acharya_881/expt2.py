#1

print("Enter first complex number:")
real1 = float(input("Enter real part: "))
imag1 = float(input("Enter imaginary part: "))
c1 = complex(real1, imag1)

print("\nEnter second complex number:")
real2 = float(input("Enter real part: "))
imag2 = float(input("Enter imaginary part: "))
c2 = complex(real2, imag2)

sum_result = c1 + c2
diff_result = c1 - c2

print("\nFirst Complex Number:", c1)
print("Second Complex Number:", c2)
print("Sum:", sum_result)
print("Difference:", diff_result)

#2

num = input("enter a six digit number : ")
sum1  = pow(int(num[0]),1)+pow(int(num[1]),2)+pow(int(num[2]),3)+pow(int(num[3]),4)+pow(int(num[4]),5)+pow(int(num[5]),6)
sum2 = str(sum1)[::-1]
sum1 = int(sum1)
sum2 = int(sum2)
result = sum2 - sum1
print(sum1)


#3

customers = [
    ("10745032560", "Sagar", "Kumar", "Tripathy", 18700),
    ("10745032619", "Amrit", "Balav", "Chaturbedy", 93000),
    ("10745032620", "Pradeep", "Kumar", "Pradhan", 45900),
    ("10745032781", "Joginder", "Jaspal", "Bhatti", 56700),
    ("10745032543", "Akash", "Ranjan", "Samal", 78800),
    ("10745032321", "Bismay", "Ranjan", "Biswal", 85500)
]

account = input("Enter customer account number to view statement: ")

found = False

for acc_no, fname, mname, lname, balance in customers:
    if acc_no == account:
        found = True
        print("\n********** Bank Balance", acc_no, "Statement ***************")
        print("Customer_Account:", acc_no)
        print("Customer_FName:", fname)
        print("Customer_MName:", mname)
        print("Customer_LName:", lname)
        print("Account_Balance:", str(balance)  )
        break

if not found:
    print("Account not found.")





#4

name = input("enter your name : ")
reversed_name = name[::-1]
last_five = reversed_name[-5::]
print(last_five)

#5

str1 = input("Enter string 1: ")
str2 = input("Enter string 2: ")

i = 0
result = ""

while i < len(str1) or i < len(str2):
    if i < len(str1):
        result += str1[i]
    if i < len(str2):
        result += str2[i]
    i += 1 

print("The merged string is:", result)


