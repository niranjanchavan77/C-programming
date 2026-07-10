#include<stdio.h>
#include<stdlib.h>

typedef int * IPTR;
//maximum chya jagi minimum
int Minimum(int Arr[], int iSize)
{
    int iCnt = 0, iMin = 0;

    for(iMin = Arr[iCnt] ,iCnt= 0; iCnt <iSize; iCnt++)
    {
        if(Arr[iCnt]< iMin)
        {
            iMin= Arr[iCnt];
        }
    }
    return iMin;
}

int main()
{
    int iLength = 0, iCnt = 0, iRet = 0;
    IPTR iptr = NULL;

    printf("enter the no of ele :");
    scanf("%d",&iLength);

    //step 1 : Allocate the memory
    iptr= (IPTR)malloc(iLength* sizeof(int));

    if(NULL  == iptr )
    {
        printf("unable to allocate memory");
        return -1;
    }

    printf("enter the value :\n");
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&iptr[iCnt]);

    }
    
   
    //step 2:  use the memory 
   
    iRet=Minimum( iptr ,iLength);

    printf("MAx no is %d",iRet);
    //step 3: free the memory
    free(iptr);

    return 0;
}