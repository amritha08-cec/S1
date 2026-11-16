#include<stdio.h>
int main()
{
int a[25],i,n,key,found=0;
printf("Element the limit:");
scanf("%d",&n);
printf("Enter the elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Entre the element to be search:");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
printf("Element is found at position %d ",i+1);
found=1;
}}
if(found==0)
{
printf("Element not found");
}return 0;
}
