#include <stdio.h>
void main()
{
    float pie,r,area,circumference;
    pie=3.1416;
    printf("pie : 3.1416 \n");
    printf("Enter the radius : ");
    scanf("%f",&r);
    area=pie*r*r;
    printf("Area : %.2f \n",area);
    circumference=2*pie*r;
    printf("Circumference : %.2f \n",circumference);
}
