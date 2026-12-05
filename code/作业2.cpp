#include <stdio.h> 
#include <math.h>
double m[10000]; 
int main(){
double a;
scanf("%lf",&a);
m[0]=a;
m[1]=(m[0]+a/m[0])/2.0;
int i=1;
while(fabs(m[i]-m[i-1])>=1e-5)
{m[i+1]=(m[i]+a/m[i])/2.0;
i++;}
printf("%lf",m[i]);
return 0;}
