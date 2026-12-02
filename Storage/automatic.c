//automatic storage class
#include<stdio.h>
#include<conio.h>
void main()
{
  auto int a=1;//global variable by default 1
  {
    printf("Local 1 = %d\n",a);//1
    a++;//2
    printf("Local 2 = %d\n",a);//2
  }//outside the scope it retains 1 again
  printf("Global = %d\n",a);//1
  {
    auto int a=0;//local variable//1
    a++;//2
    printf("local 3 = %d\n",a);//2
  }
  printf("Global = %d\n",a);//1
}