# Q1: ATM withdrawal program

amount = int(input("Enter amount to withdraw: "))

if amount % 100 != 0:
    print("Amount should be multiple of 100!")
else:
    notes_2000 = notes_500 = notes_200 = notes_100 = 0
    
    if amount >= 2000:
        notes_2000 = amount // 2000
        amount = amount % 2000
    
    if amount >= 500:
        notes_500 = amount // 500
        amount = amount % 500
    
    if amount >= 200:
        notes_200 = amount // 200
        amount = amount % 200
    
    if amount >= 100:
        notes_100 = amount // 100
        amount = amount % 100
    
    # Preparing output
    output_parts = []
    if notes_2000 > 0:
        output_parts.append(f"{notes_2000} note{'s' if notes_2000 > 1 else ''} of 2000 Rupees")
    if notes_500 > 0:
        output_parts.append(f"{notes_500} note{'s' if notes_500 > 1 else ''} of 500 Rupees")
    if notes_200 > 0:
        output_parts.append(f"{notes_200} note{'s' if notes_200 > 1 else ''} of 200 Rupees")
    if notes_100 > 0:
        output_parts.append(f"{notes_100} note{'s' if notes_100 > 1 else ''} of 100 Rupees")
    
    print("Please take " + ", ".join(output_parts))

Q2: Arithmetic Calculator

print("Simple Arithmetic Calculator")
print("Operations: +  -  *  /  %  **")
num1 = float(input("Enter first number: "))
operator = input("Enter operator (+, -, *, /, %, **): ")
num2 = float(input("Enter second number: "))

if operator == '+':
    print(f"Result: {num1} + {num2} = {num1 + num2}")
elif operator == '-':
    print(f"Result: {num1} - {num2} = {num1 - num2}")
elif operator == '*':
    print(f"Result: {num1} * {num2} = {num1 * num2}")
elif operator == '/':
    if num2 != 0:
        print(f"Result: {num1} / {num2} = {num1 / num2}")
    else:
        print("Error: Division by zero!")
elif operator == '%':
    if num2 != 0:
        print(f"Result: {num1} % {num2} = {num1 % num2}")
    else:
        print("Error: Division by zero!")
elif operator == '**':
    print(f"Result: {num1} ** {num2} = {num1 ** num2}")
else:
    print("Invalid operator entered!")
