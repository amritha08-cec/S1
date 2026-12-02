
class bank:
    def __init__(self, account, name, accounttype, balance):

        self.account = account
        self.name = name
        self.accounttype = accounttype
        self.balance = balance

    def deposit(self, amount):
        self.balance += amount
        print("Deposit:", amount)

    def withdraw(self, amount):
        if amount <= self.balance:
            self.balance -= amount
            print("Withdraw:", amount)
        else:
            print("Insufficient balance")

    def display(self):
        print("Account no:", self.account)
        print("Name:", self.name)
        print("Account type:", self.accounttype)
        print("Balance:", self.balance)


account = int(input("Enter account number: "))
name = input("Enter name: ")
accounttype = input("Enter account type: ")
balance = float(input("Enter balance: "))

b = bank(account, name, accounttype, balance)

b.display()

amount = float(input("Enter deposit: "))
b.deposit(amount)

amount = float(input("Enter withdrawal: "))
b.withdraw(amount)

print("Final balance:", b.balance)
