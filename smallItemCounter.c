#include <stdio.h>

int main()
{
    int N,i;
    float price, totalRevenue =0;
    int smallItems =0;
    
    printf("Enter number of items: ");
    scanf("%d", &N);
    
    for(i=1; i<=N; i++)
    {
        printf("Enter price if items %d: ",i);
        scanf("%f", &price);
        totalRevenue += price;
        
        if(price<100)
        {
            smallItems++;
        }
    }
    printf("\nTotal Revenue =%.2f\n",totalRevenue);
    printf("Number of Small Items(price <100)= %d\n", smallItems);
    
    return 0;
}

