def evaluate_employee():
    name = input("Employee Name: ")
    punctuality = int(input("Punctuality (1-10): "))
    quality = int(input("Work Quality (1-10): "))
    teamwork = int(input("Teamwork (1-10): "))

    avg = (punctuality + quality + teamwork) / 3

    if avg >= 8.5:
        rating = "Excellent - Eligible for Promotion & Bonus"
    elif avg >= 6.5:
        rating = "Good - Eligible for Standard Increment"
    elif avg >= 4.5:
        rating = "Average - Needs Improvement"
    else:
        rating = "Poor - Requires Training / Review"

    print(f"\nEmployee: {name} | Score: {avg:.2f} | Result: {rating}")

evaluate_employee() 