// Online C compiler to run C program online
#include <stdio.h>
void main() 
{
    printf("*******WELCOME TO LEGIT STORE*******\n");
    int select;
    do
    {
        printf("the products categories available for purchase are\n");
        printf("1.Mobile phones\n");
        printf("2.Watches\n");
        printf("3.Cars\n");
        printf("Select the category\n");
        int opt;
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            {
                printf("YOU HAVE SELECTED THE MOBILE PHONES CATEGORY\n");
                printf("AVAILABLE PHONES ARE: \n");
                printf("1.IPHONE 17 PRO MAX\n");
                printf("2.SAMSUNG S26 ULTRA\n");
                printf("3.VIVO X300 ULTRA\n");
                printf("Select the product\n");
                int opt1;
                scanf("%d",&opt1);
                switch(opt1)
                {
                    case 1:
                    {
                        printf(" Your IPHONE 17 PRO MAX is ordered SUCCESSFULLY\n");
                        break;
                    }
                    case 2:
                    {
                        printf(" Your SAMSUNG S26 ULTRA is ordered SUCCESSSFULLY\n");
                        break;
                    }
                    case 3:
                    {
                        printf(" Your VIVO X300 is ordered SUCCESSFULLY\n");
                        break;
                    }
                    default:
                    {
                        printf("INVALID PRODUCT SELECTED\n");
                        break;
                    }
                }
                break;
            }
            case 2:
            {
                printf("YOU HAVE SELECTED THE WATCHES CATEGORY\n");
                printf("AVAILABLE WATCHES ARE: \n");
                printf("1.ROLEX MILGAUSS\n");
                printf("2.BREITLING NAVITIMER\n");
                printf("3.OMEGA SPEEDMASTER\n");
                printf("Select the product\n");
                int opt2;
                scanf("%d",&opt2);
                switch(opt2)
                {
                    case 1:
                    {
                        printf(" Your ROLEX MILGAUSS is ordered SUCCESSFULLY\n");
                        break;
                    }
                    case 2:
                    {
                        printf(" Your BREITLING NAVITIMER is ordered SUCCESSSFULLY\n");
                        break;
                    }
                    case 3:
                    {
                        printf(" Your OMEGA SPEEDMASTER is ordered SUCCESSFULLY\n");
                        break;
                    }
                    default:
                    {
                        printf("INVALID PRODUCT SELECTED\n");
                        break;
                    }
                }
                break;
            }
            case 3:
            {
                printf("YOU HAVE SELECTED THE CARS CATEGORY\n");
                printf("AVAILABLE CARS ARE: \n");
                printf("1.MARUTI SUZUKI SWIFT\n");
                printf("2.HYUNDAI I20\n");
                printf("3.TATA PUNCH\n");
                printf("Select the product\n");
                int opt3;
                scanf("%d",&opt3);
                switch(opt3)
                {
                    case 1:
                    {
                        printf(" Your MARUTI SUZUKI SWIFT is ordered SUCCESSFULLY\n");
                        break;
                    }
                    case 2:
                    {
                        printf(" Your HYUNDAI I20 is ordered SUCCESSSFULLY\n");
                        break;
                    }
                    case 3:
                    {
                        printf(" Your TATA PUNCH is ordered SUCCESSFULLY\n");
                        break;
                    }
                    default:
                    {
                        printf("INVALID PRODUCT SELECTED\n");
                        break;
                    }
                }
                break;
            }
            default:
            {
                printf("INVALID CATEGORY SELECTED\n");
                break;
            }
            break;
        }
        printf(" WOULD YOU LIKE TO CONTINUE SHOPPING\n 1 to CONTINUE\n 0 to STOP\n  ");
        scanf("%d",&select);
    }
    while(select==1);
    printf("THANK YOU FOR SHOPPING WITH US\n PLEASE VISIT AGAIN\n HAVE A NICE DAY\n");
}