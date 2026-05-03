/* ekran çýktýsý üçken olan yýldýz*/

#include <stdio.h>

int main ()
{
	int i,j,satir;
	printf("satir sayisi giriniz : ");
	scanf("%d",&satir);
	for (i=0;i<=satir;i++)
	{
		j=0;
		while(j<i) {
		
		
        printf(" * ");
        j++;
    }
        printf("\n");
	}
	return 0;
}


