class bank:
    def __init__(self,accno,name,type,balance):
        self.accno=accno
        self.name=name
        self.type=type
        self.balance=balance
    def deposit(self,amount):
        self.balance+=amount
        print("Deposited amount: ",amount)
    def withdraw(self,amount):
        if amount<=self.balance:
            self.balance-=amount
            print("Withrawn amount: ",amount)
        else:
            print("Insufficient amount")
    def display(self):
        print("Account number: ",self.accno)
        print("Name: ",self.name)
        print("Account type: ",self.type)
        print("Balance: ",self.balance)
b=bank(101,"Anu","Savings",5000)
b.display()
b.deposit(1000)
b.withdraw(500)
print()
b.display()
