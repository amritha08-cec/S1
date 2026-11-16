#include<stdio.h>
int main()
{
int a[10],n,i;
printf("enter the limite");
scanf("%d",&n);
printf("enter the element:");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
 }
 printf("odd numbers are: ");
 for(i=0;i<n;i++)
 {
 if(a[i]%2!=0)
 {
 printf("%d\t",a[i]);
 }
}
 return 0;
 }
