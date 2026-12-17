def func ():
    a,b,c = [int(input("enter any three numbers :")) for i in range(3)] 
    result = 0
    if a == b == c:
        result = (a+b+c) * 3
        return(result)
    return (a+b+c)

print(func())