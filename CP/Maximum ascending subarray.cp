#include <stdio.h>
int main() {
int n;
scanf("%d",&n);
int a[n];
for(int i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
int currentsum=a[0];
int maxsum=a[0];
for(int i=0;i<n;i++)
{
    if(a[i]<a[i+1])
    {
        currentsum = currentsum+ a[i];
        maxsum = currentsum;
    }
    else{
       currentsum=a[i+1];
       maxsum=a[];
       for(int i=0;i<n;i++)
{
    if(a[i]<a[i+1])
    {
        currentsum= currentsum+ a[i];
        maxsum = currentsum;
    }
    }
}} printf("%d",maxsum);
    return 0;
}
