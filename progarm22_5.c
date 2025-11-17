
////////////////////////////////////////////////////////////////////////////////////////////////
// Function Name : revese order number
// File Name :  program 22_5.c
// Description :  Accpect N number from user  and accpect one another number  as no return  frequecy of no from it
// Author :   priyanka yadav
// Date :      17/11/25
// Input :    6
// Output :  85 66 3   66 93 88
// time complexity:(N/2)
//////////////////////////////////////////////////////////////////////////////////////////////////



#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength,int iNo)
{
    int iCnt=0;
    int iFrequency=0;
    

    for(iCnt =0 ;iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
           iFrequency++;
        }
    }
    return iFrequency ;
}

int main()
{
    int iSize=0,iCnt=0,iRet=0,iValue=0;
    int *p=NULL;
    

    printf("Enter number of Elements\n");
    scanf("%d",&iSize);

    printf("Enter the number\n");
    scanf("%d",&iValue);

    p=(int*)malloc(iSize *sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocte memory");
        return -1;

    }
    printf("Enter %d elements:\n",iSize);

    for(iCnt=0 ;iCnt < iSize ; iCnt++)
    {
        printf("Enter element:%d",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet=Frequency(p,iSize,iValue);
    printf("%d",iRet);

    free(p);
   
    return 0;

}
