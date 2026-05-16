#include<stdlib.h>
#include<stdio.h>
int main(){
    printf("Calculator =  To solve your Calculation problems \n");
    int total=0;
    char sign; 
    while(1){
        printf("Result : %d\n",total);
        printf("Enter symbol (+, -, *, /) or '=' to finish : ");
        scanf(" %c",&sign);
        if(sign == '='){
            break;
        }
        printf("Enter the value: ");
        int n;scanf("%d",&n);
        switch(sign){
            case '+':
                total+=n;
                break;
            case '-':
                total-=n;
                break;
            case '*':
                total*=n;
                break;
            case '/':
                if(n==0){
                    printf("Error: Division by zero not allowed\n");
                }
                else{
                    total/=n;
                }
                break;
            default:
                printf("Invalid operator! Try again.\n");
        }
    }
    printf("\n");
    printf("             The final value is %d             ",total);
}