#include <stdio.h>
int main() {
int n,m;
scanf("%d %d",&n,&m);
int a[n];
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
int b[m];
for(int i=0;i<n;i++){
    scanf("%d",&b[i]);
}
int i=0,j=0,k=0;
int t = (n+m);
int c[t];
while(i<n && j<m){
 if(a[i]<b[j]){
    c[k]=a[i];
    i++;
 } 
 else{
    c[k] = b[j];
    j++;
 }
 k++;
 }
 while(i<n){
    c[k]=a[i];
    i++;
    k++;
 }
 while(j<m){
    c[k]=b[j];
    j++;
    k++;
 }
 float median;
 if(t%2==0){
    median = (c[t/2]+c[t/2-1])/2;
     }
     else{
        median = c[t/2];
     }
     printf("%.lf",median);
    return 0;
}
