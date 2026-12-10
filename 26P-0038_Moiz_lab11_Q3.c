#include<stdio.h>
#include<strings.h>
int main()
{
	char word[30];
	printf("Enter a word: ");
	scanf("%29s", word);
	int len=strlen(word);
	char rev[30];
	int i=0;
	while(word[i]!='\0')
	{
		rev[i]=word[len-1-i];
		i++;
		
	}
	int count=0;
	rev[i]='\0';
	printf("Reversed: %s\n",rev);
	for(int j=0;j<len;j++)
	{
		if(rev[j]!=word[j])
		{
		
			printf("\"%s\" is NOT a PALINDROME.",word);
			break;
		
		}
		else
		count++;
		
	}
	if(count==len)
	{
	
			printf("\"%s\" is a PALINDROME.",word);
		
	}
	
	
	
	
	return 0;
}