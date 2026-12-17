class EMPLOYEE:
    employees = []

    def __init__(self, name, designation, gender, doj, salary):
        self.name = name
        self.designation = designation
        self.gender = gender
        self.doj = doj
        self.salary = salary
        EMPLOYEE.employees.append(self)

    @classmethod
    def total_employees(cls):
        return len(cls.employees)

    @classmethod
    def gender_count(cls):
        male = sum(1 for e in cls.employees if e.gender.strip().lower() == "male")
        female = sum(1 for e in cls.employees if e.gender.strip().lower() == "female")
        return male, female

    @classmethod
    def salary_above_10000(cls):
        return [e.name for e in cls.employees if e.salary > 10000]

    @classmethod
    def asst_managers(cls):
        return [e.name for e in cls.employees if e.designation.strip().lower() == "asst manager"]


# Sample records
EMPLOYEE("Amit Sharma", "Asst Manager", "Male", "2023-04-12", 18000)
EMPLOYEE("Priya Patil", "Developer", "Female", "2024-01-15", 15000)
EMPLOYEE("Rohan Deshmukh", "Clerk", "Male", "2024-06-01", 9500)
EMPLOYEE("Sneha Joshi", "Asst Manager", "Female", "2022-11-20", 22000)

male_count, female_count = EMPLOYEE.gender_count()
print("a) Total Employees:", EMPLOYEE.total_employees())
print(f"b) Male Employees: {male_count}, Female Employees: {female_count}")
print("c) Employees with Salary > 10,000:", EMPLOYEE.salary_above_10000())
print("d) Employees with Designation 'Asst Manager':", EMPLOYEE.asst_managers())