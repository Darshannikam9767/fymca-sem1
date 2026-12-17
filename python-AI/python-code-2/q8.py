class BankAccount:
    def __init__(self, account_no, name, account_type, balance=0.0):
        self.account_no = account_no
        self.name = name
        self.account_type = account_type
        self.balance = balance

    def deposit(self, amount):
        if amount > 0:
            self.balance += amount
            print(f"Deposited {amount:.2f}. New Balance: {self.balance:.2f}")
        else:
            print("Deposit amount must be positive.")

    def withdraw(self, amount):
        if amount <= 0:
            print("Withdrawal amount must be positive.")
        elif amount > self.balance:
            print("Insufficient balance.")
        else:
            self.balance -= amount
            print(f"Withdrew {amount:.2f}. Remaining Balance: {self.balance:.2f}")

    def check_balance(self):
        print(f"Current Balance: {self.balance:.2f}")

    def display_info(self):
        print("\n--- Account Information ---")
        print(f"Account No.  : {self.account_no}")
        print(f"Name         : {self.name}")
        print(f"Account Type : {self.account_type}")
        print(f"Balance      : {self.balance:.2f}")


acc_no = input("Enter Account Number: ")
name = input("Enter Account Holder Name: ")
acc_type = input("Enter Account Type (Savings/Current): ")
init_bal = float(input("Enter Initial Balance: "))

account = BankAccount(acc_no, name, acc_type, init_bal)

while True:
    print("\n1. Deposit  2. Withdraw  3. Check Balance  4. Display Info  5. Exit")
    choice = input("Choose an option: ")
    if choice == "1":
        account.deposit(float(input("Enter amount to deposit: ")))
    elif choice == "2":
        account.withdraw(float(input("Enter amount to withdraw: ")))
    elif choice == "3":
        account.check_balance()
    elif choice == "4":
        account.display_info()
    elif choice == "5":
        break
    else:
        print("Invalid choice.")