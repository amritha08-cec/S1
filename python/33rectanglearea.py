class rectangle:
    def __init__(self,l,b):
        self.l=l
        self.b=b
    def area(self):
        return self.l*self.b
s1=rectangle(6,4)
print("Area 1:",s1.area())
s2=rectangle(5,4)
print("Area 2:",s2.area())
if s1.area()>s2.area():
    print("s1")
