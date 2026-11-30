#include <stdio.h>
int main(void)
{
	int x;
	int level;
	float d;
	scanf("%d", &x);
	level = (x < 100) ? 1 :
		    (x >=100 && x < 300) ? 2 :
		    (x >=300 && x < 500) ? 3 : 4;
	switch(level)
	{
		case 1:
		
		    d = 1.0;
		    break;
		
		case 2:
			
		    d = 0.9;
		    break;
		
		case 3:
			
		    d = 0.8;
		    break;
		
		case 4:
			
		    d = 0.7;
		    break;
	}
	float k = x * d;
	printf("%.2f", k);
	return 0;
}                                    