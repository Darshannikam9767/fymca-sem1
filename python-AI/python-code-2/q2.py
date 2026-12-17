def fact(n):
    if n == 0 or n == 1:
        return 1
    else : 
        return n * fact(n-1)
    
num = int(input("Enter any number"))
if( num < 0):
    print("please enter a positive number :")
else:
    print(f"factorial of {num} is :{fact(num)}")