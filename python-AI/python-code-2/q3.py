marks = []
for i in range(1, 6):
    m = float(input(f"Enter marks for course {i} (out of 100): "))
    marks.append(m)

total = sum(marks)
aggregate = (total / 500) * 100

print(f"Total Marks: {total}/500")
print(f"Aggregate: {aggregate:.2f}%")

if any(m < 40 for m in marks):
    print("Result: Fail (scored below 40 in one or more courses)")
else:
    if aggregate > 75:
        grade = "Distinction"
    elif aggregate >= 60:
        grade = "First Division"
    elif aggregate >= 50:
        grade = "Second Division"
    elif aggregate >= 40:
        grade = "Third Division"
    else:
        grade = "Fail"
    print(f"Result: Pass | Grade: {grade}")