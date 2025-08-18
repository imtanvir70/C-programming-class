#include<stdio.h>


int main()
{

    SumAll();

}

void SumAll () {

    int i,b,sum,res;

    printf("Enter a Number ");
    scanf("%d", &b);

    for(i=0; b>0; i++) {

        sum = b%10;
        res = res + sum;
        b = b/10;

    };

    printf("%d \n" , res);

}

void perfectNumber() {

    int num , i , calc;

    printf("Enter a Number");
    scanf("%d", &num);



}


void multiplicationTable () {

    int i,b,res;

    printf("Enter a Number");
    scanf("%d", &b);

    for(i=1; i<=10; i++) {
            res = b * i;
        printf("%dX%d= %d\n" , b , i , res);
    }


}



void loopNth(){

int i,b,sum=0;

    printf("Enter a Number");
    scanf("%d", &b);



    for(i=1; i<=b; i++) {
        sum+=i;
    }

    printf("%d" , sum);
};

