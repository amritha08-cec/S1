class time:
    def __init__(self,hr,m,s):
        self.__hour=hr
        self.__minute=m
        self.__second=s
    def __add__(self,t):
        s=self.__second+t.__second
        m=self.__minute+t.__minute
        h=self.__hour+t.__hour
        if s>=60:
            m=m+1
            s=s-60
        if m>=60:
            h=h+1
            m=m-60
        return time(h,m,s)
    def display(self):
        print(self.__hour,":",self.__minute,":",self.__second)

t1=time(2,30,40)
t2=time(1,40,30)
t3=t1+t2
print("first time:")
t1.display()
print("second time:")
t2.display()

print("sum of time:")
t3.display()

            
