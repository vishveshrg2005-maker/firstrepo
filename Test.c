#include<stdio.h>
#include<math.h>
int main()
{
    /*int sum=0,num;//print sum of the series s=1-2+3-4+..
    printf("Enter the limit of the series= ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++)
    {
        if(i%2==0)
        {
            sum+=-i;
        }
        else
        sum+=i;
    }
    printf("Sum= %d",sum);*/
    /*int L,R,count;//Program to print the prime numbers within the range of the given numbers
    printf("Enter the starting limit= ");
    scanf("%d",&L);
    printf("\tEnter the ending limit= ");
    scanf("%d",&R);
    for(int i=L;i<=R;i++)
    {
        for(int j=2;j<i;j++)
        {
            if(i%j==0){
            count=1;
            break;
            }
            else
            count=0;
        }
        if(count==0)
        {
            printf("%d ",i);
        }
        else if(count==1)
        {
            continue;
        }
    }*/
   /*int num,sume=0,sumo=0;
   printf("Enter the size of the array= ");
   scanf("%d",&num);
   int arr[num];
   for(int i=0;i<num;i++)
   {
    printf("Enter the elements of the array= ");
    scanf("%d",&arr[i]);
   }
   for(int i=0;i<num;i++)
   {
    if(i%2==0)
    {
       sume+=arr[i];
    }
    else
    sumo+=arr[i];
   }
   printf("Sum of the elements at the even indices= %d",sume);
   printf("\n");
   printf("Sum of the elements at the odd indices= %d",sumo);*/
/*int num,count=0,max=-1;//Program to print the length of the longest consecutive series of the 1s
printf("Enter the size of the array= ");
scanf("%d",&num);
int arr[num];
for(int i=0;i<num;i++)
{
    printf("Enter zeros or ones only  as the array elements for a binary array= ");
    scanf("%d",&arr[i]);
}
for(int i=0;i<num;i++)
{
    if(arr[i]==1)
    ++count;
    else if(arr[i]==0)
    {
       if(count>max)
       {
        max=count;
       }
       count=0;
    }
}
printf("longest consecutive series of the 1s= %d",max);*/
/*int num,fact=1;
printf("Enter the size of the array= ");
scanf("%d",&num);
int arr[num];
for(int i=0;i<num;i++)
{
    printf("Enter the elements of the array= ");
    scanf("%d",&arr[i]);
}
for(int i=0;i<num;i++)
{
    fact=1;
    for(int j=1;j<=arr[i];j++)
    {
        fact=fact*j;
    }
    printf("%d ",fact);
}*/
/*int num,count=0,numb,c=0,numd;
printf("Enter the number of rows= ");
scanf("%d",&num);
for(int i=1;i<=num;i++)//num=5
{
    for(int j=num-i;j>=1;j--)
    {
        printf(" ");
    }
    ++count;
    numb=count;
        for(int k=numb;k<=2*i-1;k++)
       {
        printf("%d",k);
       }
       if(i!=1)
       {
        ++c;
        numd=c;
       for(int j=2*numd;j>=i;j--)
    {

        printf("%d",j);
    }
}
else if(i==1)
{
    printf(" ");
}
    printf("\n");
}*/
/*int num,size,sum=0,min=999999999,max=-1;
float avg;
printf("Enter a number= ");
scanf("%d",&num);
size=num;
int arr[size];
arr[0]=num;
for(int i=1;i<size;i++)
{
    printf("Enter a number= ");
    scanf("%d",&arr[i]);
}
for(int i=0;i<size;i++)
{
    sum+=arr[i];
}
for(int i=0;i<size;i++)
{
   if(min>arr[i])
   min=arr[i];
}
for(int i=0;i<size;i++)
{
    if(max<arr[i])
    {
        max=arr[i];
    }
}
avg=sum/2;
printf("Sum of all integers= %d\n",sum);
printf("Average= %f\n",avg);
printf("Smallest number= %d\n",min);
printf("Largest number= %d\n",max);*/
int sum1=0,sum2=0;
for(int a=1;a<=50;a++)
{
    for(int b=a+1;b<=50;b++)
    {
        sum1=a*a*a+b*b*b;
        if(sum1>=1000 && sum1<=15000)
        {
            for(int c=a+1;c<=50;c++)
            {
                for(int d=c+1;d<=50;d++)
                {
                    sum2=c*c*c+d*d*d;
                    if(sum1==sum2){
        printf("%d ",sum1);
    }
                }
            }
        }
    }
    
}
}
//hahahahhahahhaha