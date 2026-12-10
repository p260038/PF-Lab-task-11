#include<stdio.h>
int main()
{
	char s[100];
	printf("Enter a sentence: ");
	gets(s);
	int i=0;
	char c[100];
	while(s[i]!='\0')
	{
		if(s[i]>='A'&&s[i]<='Z')
		c[i]=s[i]+32;
		
		else
		c[i]=s[i];
		
		
		i++;
		
	}
	c[i]='\0';
	int vowels=0,spaces=0,cons=0,digits=0;
	int j=0;
	while(c[j]!='\0')
	{
		if(c[j]=='a'||c[j]=='e'||c[j]=='i'||c[j]=='o'||c[j]=='u' )
		vowels++;
		else
		cons++;
		
		if(c[j]==' ')
		spaces++;
		
		if(c[j]>='0' && c[j]<='9')
		 digits++;
		
	
	j++;
	}
	printf("Vowels: %d\n",vowels);
	printf("Consonants: %d\n",cons-spaces-digits);
	printf("Spaces: %d\n",spaces);
	printf("Digits: %d\n",digits);
	printf("Words: %d\n",spaces+1);
	
	return 0;
}