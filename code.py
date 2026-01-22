def sum(x, y):
    return x+y
def dif(x, y):
    return x-y
def mul(x, y):
    return x*y
def div(x, y):
    return x/y if y!=0 else print("Division by zero is not valid")
print("Welcome to the calculator")
while True:
    print(" Use 1=+, 2=-, 3=*, 4=/, 5 for exit")
    choice = int(input("Enter the operator: "))
    if choice == 5:
        break
    num1 = int(input("Enter the first number: "))
    num2 = int (input("Enter the second number: "))
    if choice == 1:
        print("Result of the sum is: ", (sum(num1, num2)))
    elif choice == 2:
        print("Result of the difference is: ", (dif(num1, num2)))
    elif choice == 3:
        print("Result of the multiplication is: ", (mul(num1, num2)))
    elif choice == 4:
        print("Result of the division is: ", (div(num1, num2)))
