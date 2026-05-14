#include<stdio.h>
#include<stdlib.h>
int main(){
    printf("\n");
    printf("Calculator = To solve your calculation problems");
    int total=0;
        char sign;
        while(sign!='='){
            int n;scanf("%d",&n);
            switch(sign){
                case '-':
                    total-=n;
                    printf(" %d subracted /n",total);
                    break;
                 case '+':
                    total+=n;
                    printf(" %d added /n",total);
                    break;
                case '*':
                    total*=n;
                    printf(" %d multiplied /n",total);
                    break;
                case '//':
                    total/=n;
                    printf(" %d divided /n",total);
                    break;
            }
            scanf("%c",&sign);
        }
        printf("The final ans is %d",total);
}