#include<stdio.h>
int main()
{
int a[10],n,i,key;
printf("enter the limite");
scanf("%d",&n);
printf("enter the element:");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
 }
 printf("enter te element to be search: ");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
printf("element found at the position %d\t",i+1);
found=1;
}
}
if(found==0)
{
printf("elemente is not found ");
}
return 0;
}
