#include<stdio.h>
#include<conio.h>
void main()
{
    FILE *fp;
    char name[20],fnm[15];
    int age,n;
    float salary;
    printf("Enter the file name = ");
    scanf("%s",fnm); //fnm="employee.txt"
    /*  open for writing */
    fp = fopen(fnm, "a");
    if (fp == NULL)
    {
        printf("File does not exists \n");
        return;
    }
    printf("Enter the Range = ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
    printf("Enter the name \n");
    scanf("%s", name);
    fprintf(fp, "%s\t\t", name);
    
    printf("Enter the age\n");
    scanf("%d", &age);
    fprintf(fp, "%d\t", age);
    
    printf("Enter the salary\n");
    scanf("%f", &salary);
    fprintf(fp, "%.2f\n", salary);
    }
    fclose(fp);
}