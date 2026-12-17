num = int(input("Enter a three-digit integer: "))

if 100 <= num <= 999:
    temp = num
    cube_sum = 0
    while temp > 0:
        digit = temp % 10
        cube_sum += digit ** 3
        temp //= 10

    if cube_sum == num:
        print(f"{num} is an Armstrong number.")
    else:
        print(f"{num} is not an Armstrong number.")
else:
    print("Please enter a valid three-digit integer (100-999).")