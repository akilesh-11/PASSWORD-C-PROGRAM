#include<stdio.h>
#include<unistd.h>
void main()
{
    int default_pass=123,user_pass=0,count=3;
    while(1)
    {
        printf("Enter Pass : ");
        scanf("%d",&user_pass);
        if(user_pass==default_pass)
        {
            printf("ACCOUNT OPENED");
            break;
        }
        else
        {
            count--;
            if(count==0)
            {
                printf("ACCOUNT LOCKED\n");
                printf("WAIT FOR 3 SECONDS TO TRY AGAIN\n");
                sleep(3);
                continue;
            }
            printf("WRONG PASSWORD %d ATTEMPT LEFT : TRY AGAIN\n",count);
        }
    }
}

