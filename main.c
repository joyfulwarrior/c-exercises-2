#include <stdio.h>
#include <string.h>

void ShippingAndDiscount(void);
void DateComparison(void);

#define STANDARD 12.99
#define EXPRESS 24.99

int main(void) {
    //ShippingAndDiscount();
    DateComparison();


    return 0;
}

void ShippingAndDiscount(void) {
    float orderValue = 0;
    char shippingType = 'S';
    double totalCost = 0;
    printf("Enter order amount and shipping type (d s): ");
    scanf("%f %c", &orderValue, &shippingType);

    if(orderValue < 0) {
        printf("Order value cannot be negative");
    }
    else if(shippingType != 'S' && shippingType != 'E') {
        printf("Chosen shipping type does not exist");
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