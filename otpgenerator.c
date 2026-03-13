#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int otp, userotp;

    srand(time(0));

    otp = rand() % 900000 + 100000;

    printf("Generated OTP: %d\n", otp);

    printf("Enter OTP: ");
    scanf("%d", &userotp);

    if(userotp == otp)
        printf("OTP Verified Successfully!\n");
    else
        printf("Invalid OTP!\n");

    return 0;
}