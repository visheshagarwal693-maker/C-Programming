#include<stdio.h>
int main(){
   int i1,i2;
   float price_i1=50, price_i2=100;
   float disc1=0.0, disc2=0.0;
   float overall_disc=0.0;
   float total1, total2;
   float sub_tot;
   float final_total = 0.0;
   printf("Enter the quantity of item-1: ");
   scanf("%d", &i1);
   printf("Enter the quantity of item-2: ");
   scanf("%d", &i2);
   total1 = i1*price_i1;
   total2 = i2*price_i2;
   if(total1>500){
    disc1 = total1*0.05;
   }
   if(total2>1000){
    disc2 = total2*0.10;
   }
   sub_tot = total1+total2;
   if(sub_tot>5000){ 
    overall_disc = sub_tot*0.15;
   }
   else if(sub_tot>=4000 && sub_tot<=5000){
    overall_disc = sub_tot*0.10;
   }
   else{
    overall_disc = 0.0;
   }
   final_total = sub_tot - overall_disc;

   printf("------BILL---------\n");
   printf("Item 1 Quantity :  %d\n", i1);
   printf("Item 1 Price : Rs. %.2f\n", total1);
   printf("Item 1 Discount : Rs. %.2f.\n", disc1);

   
   printf("Item 2 Quantity :  %d\n", i2);
   printf("Item 2 Price : Rs. %.2f\n", total2);
   printf("Item 2 Discount : Rs. %.2f.\n", disc2);

   printf("Subtotal: Rs. %.2f\n", sub_tot);
   printf("Overall discount : Rs. %.2f\n", overall_disc);
   printf("Final Bill : Rs. %.2f\n", final_total);
   return 0;
}