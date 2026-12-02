
class rect:
    def __init__(self, l, w):
        self.__length = l
        self.__width = w

    def area(self):
        return self.__length * self.__width

    def __lt__(self, other):
        return self.area() < other.area()


print("Enter the length of rect1:")
l1 = int(input())

print("Enter the width of rect1:")
w1 = int(input())

print("Enter the length of rect2:")
l2 = int(input())

print("Enter the width of rect2:")
w2 = int(input())

r1 = rect(l1, w1)
r2 = rect(l2, w2)

if r1 < r2:
    print("Rectangle 1 has smaller area")
else:
    print("Rectangle 2 has smaller or equal area")
