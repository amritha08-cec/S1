import math
import random
import datetime
import os

integer=random.randint(1,20)
print(f"Random integer between 1 and 20: {integer}")
ran=random.randrange(1,51,2)
print(f"Random integer between the range(step=2): {ran}")
choice=random.choice(["red","green","blue"])
print(f"Random color RGB: {choice}")
num=[1,2,3,4,5]
random.shuffle(num)
print(f"Random shuffle: {num}")

print()

now=datetime.datetime.now()
print(f"Time now: {now}")
dandt=datetime.datetime.today()
print(f"Date and time: {dandt}")

print()


current=os.getcwd()
print(f"Current directory: {current}")
name=os.name
print(f"Name of the OS: {name}")

print()

ceil=math.ceil(4.4)
print(f"Round-up value of 4.4: {ceil}")
floor=math.floor(5.6)
print(f"Round-down value of 5.6: {floor}")
tru=math.trunc(3.9)
print(f"Integer value of 3.9: {tru}")
absf=math.fabs(-22)
print(f"Absolute value of -22: {absf}")
fact=math.factorial(4)
print(f"Factorial of 4: {fact}")
gcd=math.gcd(12,18)
print(f"GCD of 12 and 18 is: {gcd}")
sumf=math.fsum([1.2,2.2,3.1])
print(f"Float sum of 1.2,2.2,3.1: {sumf}")
sq=math.isqrt(64)
print(f"Square root of 64: {sq}")
pwr=math.pow(2,3)
print(f"Power of 2^3: {pwr}")
