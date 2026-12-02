#include <stdio.h>
int main()
{
    int  choice;
    int a,b;
/* 1 for addition, 2 for subtraction, 3 for multiplication, 4 for division,
 5 for remainder, 6 for check prime number, 7 for check factorial, 8 for palindrome,
 9 for fibonacci, 10 for table*/
    printf("1 for addition, 2 for subtraction, 3 for multiplication, 4 for division,\n5 for remainder, 6 for check prime number, 7 for check factorial, 8 for palindrome,\n9 for fibonacci, 10 for table\n");   
    printf("Enter the choice, you want to work on\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            printf("Enter the value of b : ");
            scanf("%d",&b);
            printf("The addition of the two number is %d\n",a+b);
            break;
        case 2:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            printf("Enter the value of b : ");
            scanf("%d",&b);
            printf("The subtraction of the two number is %d\n",a-b);
            break;
        case 3:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            printf("Enter the value of b : ");
            scanf("%d",&b);
            printf("The multiplication of the two number is %d\n",a*b);
            break;
        case 4:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            printf("Enter the value of b : ");
            scanf("%d",&b);
            if(b!=0){
                printf("The division of the two number is %d\n",a/b);
            }else{
                printf("Division by 0 is not possible\n");
            }
            break;
        case 5:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            printf("Enter the value of b : ");
            scanf("%d",&b);
            printf("The remainder of the two number is %d\n",a%b);
            break;
        case 6:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            int isPrime=1;
            if(a<=1){
                isPrime=0;
            }else{
                for(int i=2;i*i<=a;i++){
                    if(a%i==0){
                        isPrime=0;
                        break;
                    }
                }
            }
            if(isPrime==1){
                printf("Given number is a prime number\n");
            }else{
                printf("Given number is not a prime number\n");
            }
            break;
        case 7:
            int fact=1;
            printf("Enter the value of a : ");
            scanf("%d",&a);
            if(a<0){
                printf("The factorial of the given number is not defined 1\n");
            }else{
                for(int i=1;i<=a;i++) {
                    fact=fact*i;
                }
            printf("The factorial of the given number is %d\n",fact);
            }
            break;
        case 8:
            int original, rev=0,rem;
            printf("Enter the value of a : ");
            scanf("%d",&a);
            original=a;
            while(a>0){
                rem=a%10;
                rev=rev*10+rem;
                a=a/10;
            }
            if(rev==original){
                printf("%d is a palindrome number",original);
            }else{
                printf("%d is not a palindrome number",original);
            }
            break;
        case 9:
            int t1=0, t2=1,nextTerm;
            printf("Enter the value of a : ");
            scanf("%d",&a);
            for(int i=1;i<=a;i++){
                printf("%d, ",t1);
                nextTerm=t1+t2;
                t1=t2;
                t2=nextTerm;
            }
            printf("\n");
            break;

        case 10:
            printf("Enter the value of a : ");
            scanf("%d",&a);
            for(int i=1;i<=10;i++){
                printf("%dX%d is %d\n",a,i,a*i);
            }
            break;
     }       
    return 0;
}