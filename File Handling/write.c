//wap to create a file(write) & read the content from the created file
#include<stdio.h>
#include<windows.h>
void main()
{
  FILE *fp;
  char fna[20],ch;
   printf("Enter the file Name=");
   scanf("%s",&fna);//fna="trisha.txt"
   fp=fopen(fna,"w");
   if(fp==NULL)
       printf("Not Found");
   else
    {
      printf("Enter the Content=\n");
      while(1)
        {
          scanf("%c",&ch);//ch='hi trisha # how are you?'
          if(ch=='#') 
            break;
         else
             fputc(ch,fp); //hi trisha 
         }  
    }
fclose(fp);
printf("File reading");
Sleep(1);
printf("........");
fp=fopen(fna,"r");
 while(1)
  {
     ch=fgetc(fp);
     if(ch==EOF)
           break;  
     Sleep(1);
     printf("%c",ch);
  }    
fclose(fp);
}
