#include<stdio.h>

int main() {
    int cust, items, c, q;
    float amt = 0, finalAmt = 0, disc = 0, totalRev = 0;
    int count = 1;

    printf("Enter number of customers served today: ");
    scanf("%d", &cust);

      while(count <= cust) {
        printf("\n---- Customer %d ----\n", count);
        printf("MENU CARD:\n");
        printf("1.Sandwich = 80\n2.Burger = 120\n3.Pizza = 150\n4.Coffee = 60\n5.Juice = 50\n");
        printf("Enter how many different items: ");
        scanf("%d", &items);

        float bill = 0;

        for(int i = 1; i <= items; i++) {
            printf("Enter item code: ");
            scanf("%d", &c);
            printf("Enter quantity: ");
            scanf("%d", &q);

            switch(c) {
                case 1: bill += 80 * q; break;
                case 2: bill += 120 * q; break;
                case 3: bill += 150 * q; break;
                case 4: bill += 60 * q; break;
                case 5: bill += 50 * q; break;
                default: printf("Invalid code!\n");
            }
        }

        if(bill > 500) {
            disc = bill * 0.1;
            finalAmt = bill - disc;
        } else {
            disc = 0;
            finalAmt = bill;
        }

        printf("\nCustomer %d Bill Summary:\n", count);
        printf("Total = ₹%.2f\n", bill);
        if(disc > 0)
            printf("Discount = ₹%.2f\n", disc);
        printf("Final Amount = ₹%.2f\n", finalAmt);

        totalRev += finalAmt;
        count++;
    }

    printf("\n======= CANTEEN REVENUE REPORT =======\n");
    printf("Total Customers: %d\n", cust);
    printf("Total Revenue: ₹%.2f\n", totalRev);

    return 0;
}