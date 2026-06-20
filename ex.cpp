#include <iostream>
using namespace std;

int sum (int a,int b)
{
  int sum1= a+b;
  return sum1;
}
int diff (int a,int b)
{
  int diff1= a-b;
  return diff1;
}
int mult (int a,int b)
{
 int  mult1= a*b;
  return mult1;
}
double divide(double a,double b)
{
  double div1= a/b;
  return div1;
}

int main ()
{
    int a=10,b=20;
    int result1=sum(a,b);
    int result2=diff(a,b);
    int result3=mult(a,b);
    double result4=divide(a,b);
    cout<<result1<<endl<<result2<<endl<<result3<<endl<<result4;
    return 0;
}