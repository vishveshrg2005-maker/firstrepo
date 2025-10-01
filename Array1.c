#include<stdio.h>
int main()
{
  /*int arr[5]={1,2,3,4,5};//printing a declared array using for loop
  for(int i=0;i<5;i++)
  {
    printf("%d ",arr[i]);
  }*/
 /*int arr[5];//taking inputs off array and printing it in the form of array
 for(int i=0;i<5;i++)
 {
    printf("Enter a elements= ");
    scanf("%d",&arr[i]);
 }
 for(int i=0;i<5;i++)
 {
    printf("%d ",arr[i]);
 }*/
/*int arr[5];//printing reverse of the inputted array
for(int i=0;i<5;i++)
{
   printf("Enter elements= ");
   scanf("%d",&arr[i]);
} 
for(int i=4;i>=0;i--)
{
    printf("%d ",arr[i]);
}*/
/*int num;//printing roll number of the student securing less marks in the test
printf("Enter the number of the students appeared in the test= ");
scanf("%d",&num);
int arr[num];
for(int i=0;i<num;i++)
{
    printf("Enter the marks of the students= ");
    scanf("%d",&arr[i]);
}
for(int i=0;i<num;i++)
{
    if(arr[i]<35)
    printf("Roll number of the student securing %d marks in the test= %d",arr[i],i);
    else
    continue;
}*/
/*int arr[5]={1,2,3,4,5};int sum=0;//printing sum of the array elements
for(int i=0;i<5;i++)
{
    sum+=arr[i];
}
printf("Sum of the array elements= %d",sum);*/
/*int num;//checking for the maximum of the array elements
printf("Enter the size of the array= ");
scanf("%d",&num);
int arr[num];
for(int i=0;i<num;i++)
{
    printf("Enter the elements of the array= ");
    scanf("%d",&arr[i]);
}
int max=-1;
for(int j=0;j<num;j++)//{}
{
   if(arr[j]>max)
   {
    max=arr[j];
   }
}
printf("Maximum of the array elements is= %d",max);*/
/*int arr[5]={1,2,3,4,5};int pro,sum;//modification of the arrays
for(int i=0;i<5;i++)
{
    pro=1,sum=0;
    if(i%2!=0)
    {
      pro=arr[i]*2;
      arr[i]=pro;
    }
    else
    {
       sum=arr[i]+10;
       arr[i]=sum;
    }
}
printf("Here is your modified array= \n");
for(int i=0;i<5;i++)
{
    printf("%d ",arr[i]);
}*/
/*int num;//print total number of pairs in the array whose sum is equal to given number
printf("Enter a number to be compared with the sum of the pairs of the elements= ");
scanf("%d",&num);
int arr[5]={1,2,3,4,5};
int a,b,count=0;
for(int i=0;i<5;i++)
{
    for(int j=i+1;j<5;j++)
    {
           int sum=arr[i]+arr[j];
           if(sum==num)
           {
            count++;
           }
           sum=0;
        }
    }
printf("Total number of the pairs= %d",count);*/

}