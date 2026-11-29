#include <stdio.h>
#include <string.h>

void ShippingAndDiscount(void);
void DateComparison(void);
void FourValuePatterns(void);
void CheckCalendarValidity(void);
void SmallCalculator(void);

#define STANDARD 12.99
#define EXPRESS 24.99

int main(void) {
    //ShippingAndDiscount();
    //DateComparison();
    //FourValuePatterns();
    SmallCalculator();
    //CheckCalendarValidity();

    
    return 0;
}

void ShippingAndDiscount(void) {
    float orderValue = 0;
    char shippingType = 'S';
    double totalCost = 0;
    printf("Enter order amount and shipping type (d s): ");
    if (scanf("%f %c", &orderValue, &shippingType) != 2) {
    puts("Invalid input");
    return;
}

    if(orderValue < 0) {
        printf("Order value cannot be negative");
    }
    else {
        if(orderValue >= 200) orderValue *= 0.95;
        
        switch(shippingType) {
            case 'S':
                if(orderValue >= 100) totalCost = orderValue;
                else totalCost = orderValue + STANDARD;
                break;
            case 'E':
                totalCost = orderValue + EXPRESS;
                break;
            default:
                puts("Chosen shipping type does not exist");
                return;
        }
        printf("Total cost: %.2f\n", totalCost);
    }
}

void DateComparison(void) {
    int day1 = 0, month1 = 0, year1 = 0;
    printf("Enter first date (dd mm yyyy): ");
    if(scanf("%d %d %d", &day1, &month1, &year1) != 3 || day1 > 31 || day1 < 1 || month1 > 12 || month1 < 1) {
        puts("Invalid first date");
        return;
    }
    

    int day2 = 0, month2 = 0, year2 = 0;
    printf("Enter second date (dd mm yyyy): ");
    if(scanf("%d %d %d", &day2, &month2, &year2) != 3 || day2 > 31 || day2 < 1 || month2 > 12 || month2 < 1) {
        puts("Invalid second date");
        return;
    }

    if(year1 < year2 || (year1 == year2 && ((month1 < month2) || (month1 == month2 && day1 < day2)))) puts("SECOND LATER");
    else if (year1 == year2 && month1 == month2 && day1 == day2) puts("EQUAL");
    else puts("SECOND EARLIER");
}

void FourValuePatterns(void) {
    int a, b, c, d;

    printf("Enter 4 integers (a b c d): ");

    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        puts("Invalid input");
        return;
    }

    int pairs = (a == b) + (a == c) + (a == d)
              + (b == c) + (b == d) + (c == d);

    switch (pairs) {
        case 6:
            puts("ALL FOUR");
            break;
        case 3:
            puts("THREE OF A KIND");
            break;
        case 2:
            puts("TWO PAIRS");
            break;
        case 1:
            puts("ONE PAIR");
            break;
        case 0:
            puts("ALL DISTINCT");
            break;
    }
}

void SmallCalculator(void) {
    printf("Enter operator character: ");
    char operator = ' ';
    scanf(" %c", operator);
    if (strchr("+-*/", operator) != NULL);
}

void CheckCalendarValidity(void) {
    printf("Enter date: ");
    int day, month,year;
    int maxDay = 0;
    if(scanf("%d %d %d", &day, &month, &year) != 3 || day > 31 || day < 1 || month > 12 || month < 1){
        puts("Invalid date");
        return;
    }

    if(month == 2) {    
        if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) 
            maxDay = 29;
        else maxDay = 28;
    }
    else if((month < 8 && month%2 == 0) || (month >= 8 && month % 2 == 1)) {
        maxDay = 30;
    }
    else maxDay = 31;

    if(day > maxDay) {
        puts("Invalid date");
        return;
    }
    puts("Valid date");
}