#include <iostream>
using namespace std;  //DO NOT edit this line
int main() 
{
    //三角形的三条边
    int a;
    int b;
    int c;
    scanf("%d,%d,%d", &a, &b, &c);

    int result;//保存判断结果
    a*=a;
    b*=b;//Add your code here
    c*=c;
    result=(a+b==c||a+c==b||b+c==a)?1:0;
   	printf("%d\n", result);
   	return 0;
}
