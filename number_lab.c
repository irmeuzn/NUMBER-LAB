#include <stdio.h>
// CHECKS IF N IS PRIME. IF N IS PRIME RETURN 1, IF IS NOT RETURNS 0.
int is_prime(int n){
    if (n<=1){
    return 0;
    } for (int i = 2; i*i<=n; i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;

}
// GETS A VALID NUMBER FROM THE USER AND PRINTS WHETHER IT IS PRIME.
void prime(void){
    int n;
    do {
        printf("Enter a number:");
        scanf("%d", &n);
        if(n<0){
            printf("Invalid number. Please enter a positive number\n");
        }
    }while(n<0);
    if (is_prime(n)){
        printf("%d is prime.\n", n);
    }else {
        
        printf("%d is not prime.\n", n);
    }
}
//COMPUTES THE GCD OF a AND b RECURSIVELY USING EUCLIDEAN ALGORITHM.
int gcd(int a, int b){
    if (b==0){
        return a;
    }
    return gcd(b, a%b);
}
//COMPUTES THE LCM OF a AND b USING THE GCD FUNCTION.
int lcm(int a, int b){
    return (a / gcd(a,b))*b;  // (a*b)/gcd(a,b);  ===> can cause overflow, so divide first,
}
//GETS 2 POSITIVE NUMBERS FROM THE USER AND PRINTS THEIR GCD AND LCM.
void gcd_lcm(void){
    int a, b;
    do {
        printf("Enter the first number: ");
        scanf("%d" ,&a);
        printf("\nEnter the second number:");
        scanf("%d", &b);
        if (a <= 0 || b <= 0){
            printf("Invalid number, please enter a positive number.\n");
        }
    }while (a <= 0 || b <= 0);
    printf("GCD: %d\n", gcd(a, b));
    printf("LCM: %d\n", lcm(a, b));
}
//PRINTS THE PRIME FACTORIZATION OF NUMBER IN EXPONENT FORM.
void prime_factors(int num4){
    printf("%d=", num4);
    for (int n=2; n*n<=num4; n++){
        int count = 0;
        while(num4 % n == 0){
            count++;
            num4 = num4/n;
        }
        if (count> 0){
            if(count == 1){
                printf("%d", n);
            } else {
                printf("%d^%d",n,count);
            }
            if(num4 > 1){
                printf("*");
            }   
        }
    }
    if (num4 > 1){
        printf("%d", num4);
    }
    printf("\n");
}
//GETS A VALID NUMBER FROM THE USER AND PRINTS ITS PRIME FACTORS.
void factors(void){
    int num4;
    do{
        printf("Enter a number: ");
        scanf("%d", &num4);
        if (num4<=1){
            printf("Invalid number, please enter a number greater than 1.\n");
        }
    }
    while (num4<=1);
    prime_factors(num4);
}
//PRINTS ALL DIVISORS OF NUMBER IN INCREASING ORDER, THEIR COUNT, AND CHECKS IF IT IS PRIME.
void list_divisors(int num5){
    int n;
    int count = 0;
    printf("Divisors:");
    for (n=1;n<=num5; n++){
        if (num5%n == 0){
            printf(" %d",n);
            count++;
        }
    }
    printf("\nNumber of divisors: %d", count);
    if (count == 2){
        printf(" (%d is prime)", num5);
    }
    printf("\n");
} 
//GETS A POSITIVE NUMBER FROM THE USER AND LISTS ITS DIVISORS.
void divisors(void){
    int num5;
    do{
        printf("Enter a number: ");
        scanf("%d", &num5);
        if (num5<=0){
            printf("Invalid number, please enter a positive number.\n");
        }
    }
    while (num5<=0);
    list_divisors(num5);
}
//DISPLAYS THE MENU, READS THE USER'S CHOICE, AND CALLS THE CORRESPONDING TASK FUNCTION.
int main(void){
    int choice;
    do{
        printf("\n=====NUMBER LAB=====\n");
        printf("Click 1 for primality test");
        printf("Click 2 for GCD/LCM\n");
        printf("Click 3 for Prime Factorization\n");
        printf("Click 4 for List divisors\n");
        printf("Click 0 for Exit\n");
        printf("Enter your choice:");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:{
                prime();
                break;
            }
            case 2:{
                gcd_lcm();
                break;
            }
            case 3:{
                factors();
                break;
            }
            case 4:{
                divisors();
                break;
            }
            case 0:{ 
                printf("Exiting...\n");
                break; 
            }
            default : {
                printf("Invalid choice, please enter a number between 0 and 4.\n");
                break;
            }
        }
    }
    while(choice != 0);
    return 0;
    
}
