#include<stdio.h>
#include<conio.h>

int main()
{
    int DATA[11], Item, k=1, Loc=0, i;
    printf("\n Enter array elements: ");
    for (i=1; i<=10; i++)
        scanf("%d", &DATA[i]);
    printf("\n Enter element to be search : ");
    scanf("%d", &Item);
    while (Loc==0 && k<=10)
    {
        if(Item==DATA[k])
           Loc=k;
        k=k+1;
    }
    if (Loc == 0)
        printf("\n search is unsuccessful!");
    else 
        printf("\n %d is location of %d", Loc, Item);
}
