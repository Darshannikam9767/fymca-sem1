values = input("Enter comma-separated numbers: ")
num_list = [x.strip() for x in values.split(",")]
num_tuple = tuple(num_list)

print("List:", num_list)
print("Tuple:", num_tuple)