#include<stdio.h>
#include<string.h>
int main()
{
    char name[50];
    char upper[50];
    printf("Enter your full name: ");
    gets(name);
    int i=0,length=0;
    while(name[i]!='\0')
        {
            length++;
            i++;
        }
    int j=0;
    
    printf("Length: %d characters.\n",length);
    while(name[j]!='\0')
    {
    	if(name[j] >= 'a' && name[j] <= 'z')
    	{
    		upper[j]=name[j]-32;
    		
		}
		else
		upper[j]=name[j];
		j++;
    	
	}
	upper[j]= '\0';
    printf("Name card: ");
    puts(upper);
    int k=0;
    printf("Initials: %c.",upper[0]);
    while(upper[k]!='\0')
    {
    	if(upper[k]==' ')
    	printf("%c.",upper[k+1]);
    	
    	k++;
	}
    
    return 0;
}