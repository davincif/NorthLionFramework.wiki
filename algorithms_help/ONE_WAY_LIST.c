//gcc -O3 -Wall ONE_WAY_LIST.c -o ONE_WAY_LIST
#include <stdio.h>
#include <stdlib.h>

typedef struct ONE_WAY_LIST
{
	int num; //data
	struct ONE_WAY_LIST *next;
	
}ONE_WAY_LIST;

ONE_WAY_LIST *head;

void add(int place)
{
	static int count = 0;
	ONE_WAY_LIST *conductor, *ant, *thenew;
	int aux;

	thenew = (ONE_WAY_LIST*) malloc(sizeof(ONE_WAY_LIST));
	thenew->num = count++; //data

	if(head != NULL)
	{
		conductor = head;
		ant = head;
		for(aux = 1; conductor != NULL && aux < place; aux++)
		{
			ant = conductor;
			conductor = conductor->next;
		}

		if(aux == place)
		{
			thenew->next = conductor;
			//put in the midle
			printf("valid place\n");
		}else{
			thenew->next = NULL;
			//put at the end
			printf("place is to big\n");
		}
		if(ant != conductor)
			ant->next = thenew;
		else
			head = thenew;
	}else{
		//if head do not exist yet
		printf("create head\n");
		head = thenew;
		head->next = NULL;
	}
}

void run_list()
{
	ONE_WAY_LIST *conductor;

	for(conductor = head; conductor != NULL; conductor = conductor->next)
	{
		printf("num %d\n", conductor->num);
	}
}

int main()
{
 	add(1); //head do not exist
 	run_list();
 	add(1); //at the beginning
 	run_list();
 	add(2); //at the middle
 	run_list();
 	add(5); //at the end
 	run_list();
	return 0;
}