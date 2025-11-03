/*
Name:Bikeri Kevin
RegNo:PA106/G/28822/25
Desscription:A program to ask the user's work hours and calculate the total pay based on am hourly and overtime rate.
*/

#include<stdio.h>//pre-processor directive to include standard input output header file

//main function
int main(){
    //declaring variables
    float grosspay, netpay, taxes, hoursworked, hourPay;

    //asking user to enter hours worked and and amount payed per hour
    printf("Enter the number of hours you worked this week: ");
    scanf("%f", &hoursworked);
    printf("\nEnter your hourly pay rate: ");
    scanf("%f", &hourPay);

    if (hoursworked <= 40){
        grosspay = hoursworked * hourPay;
    }
    else{
        grosspay = (40 * hourPay) + ((hoursworked - 40) * (hourPay * 1.5));
    
    }
    if (grosspay <= 6000){
        taxes = grosspay*0.15;
    }
    else{
        taxes = (6000*0.15) + ((grosspay - 6000)*0.20);
    }
    netpay = grosspay - taxes;
    //printing the gross pay, taxes and net pay
    printf("\nYour gross pay is: %.2f", grosspay);
    printf("\nYour taxes are: %.2f", taxes);
    printf("\nYour net pay is: %.2f\n", netpay);
    return 0;
}