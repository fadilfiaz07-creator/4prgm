#include<stdiop.h>
int main()
{
int arr[50],n, key,i, found=0;
scan("%d",&n);

if(n>50||n<=0)
{ printf("ERROR: No of elements must be within 1to 50.\n");
return 1;
}
print"enter array element:\n";
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("enter array element to search:");
scanf("%d",%key);
for (i=0;i<n;i++)
{if(arr[i]==key)
{ prinf("element %d found at position %d\n", key,i+1);
found=1;
break;
}
}
if (found==0)
{
printf("element %d not found in the array.\n",key);
}
return 0;
}
