/*
 * NAME: Dhruv Dalwadi
 * NSID: pzd905
 * Student Number: 11356773
 *
 */

/*
* I am lusing this list from one of the student from CMPT-332 
* with his permission.
*/


#include <stdio.h>
#include <stdlib.h>
#include <list.h>

extern NODE *nodePool;
extern LIST *listPool;
extern int currListPoolSize;


void *ListSearch(LIST *list, Comparator comparator, void* comparisonArg){
	int i;
	void *item_to_return;
	item_to_return = NULL;
	if(list == NULL){
		printf("Error in ListSearch: list is NULL");
		return NULL;
	}

	if(comparator == NULL){
		printf("Error in ListSearch: comparator is NULL");
		return NULL;
	}

	if(comparisonArg == NULL){
		printf("Error in ListSearch: comparisonArg is NULL");
		return NULL;
	}

	if(*(LIST **)list != NULL && 
	   *(LIST**)list > listPool && 
	   *(LIST**)list < listPool + currListPoolSize){
		list = *(LIST **)list;
	}

	i = list->cursor;
	while(1){
		if(comparator(nodePool[i].item, comparisonArg) == 1){
			item_to_return =  nodePool[i].item;
			break;
		}
		if(i == list->tail){
			break;
		}
	}
	list->cursor = i;
	return item_to_return;
}

