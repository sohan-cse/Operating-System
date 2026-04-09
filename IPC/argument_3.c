#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>

int main(int argc,char*argv[]){
    if(argc<3)
    {
        printf("Usage:\n");
        printf("1.Reverse %s reverse<string>\n",argv[0]);
        printf("2.Count:%s count<string>\n",argv[0]);
        printf("3.Add:%s add <number1> <number2>\n",argv[0]);
        printf("4.Multiply:%s mul <number1> <number2>\n",argv[0]);
        return 1;
    }
    if (strcmp(argv[1],"reverse")==0)
    {
        char* str=argv[2];
        int len=strlen(str);
        for (int i=len-1;i>=0;i--)
        {
            putchar(str[i]);
            
        }
        printf("\n");
    }
    else if(strcmp(argv[1],"mul")==0)
    {
        if(argc<4)
        {
            printf("Usage: %s mul <number1> <number2>\n",argv[0]);
            return 1;
        }
        int num1=atoi(argv[2]);
        int num2=atoi(argv[3]);
        printf("Product: %d\n",num1*num2);
    }
    else if(strcmp(argv[1],"add")==0)
    {
        if(argc<4)
        {
            printf("Usage: %s add <number1> <number2>\n",argv[0]);
            return 1;
        }
        int num1=atoi(argv[2]);
        int num2=atoi(argv[3]);
        printf("Sum: %d\n",num1+num2);
    }
    else if(strcmp(argv[1],"count")==0)
    {
        char* str=argv[2];
         int vowels = 0, consonants = 0;
        for (int i = 0; str[i] != '\0'; i++) {
            char ch = tolower(str[i]);
            if (ch >= 'a' && ch <= 'z') {
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
        }
        printf("Vowels: %d\n", vowels);
        printf("Consonants: %d\n", consonants);

    }
    else
    {
        printf("Unknown command: %s\n",argv[1]);
    }
    return 0;
}