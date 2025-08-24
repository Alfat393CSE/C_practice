#include <stdio.h>
void main()
{
    int principle,rate_interest,time_interest,simple_interest;
    printf("Enter principle amount : ");
    scanf("%d",&principle);
    rate_interest= (principle*5)/100;
    printf("Rate Interest : %d\n",rate_interest);
    time_interest= (principle*2)/100;
    printf("Time Interest : %d\n",time_interest);
    simple_interest=(principle*rate_interest*time_interest)/100;
    printf("Simple Interest : %d",simple_interest);
}
