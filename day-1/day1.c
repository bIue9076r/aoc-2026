#include <stdio.h>

// int list[] = {
// 	57,
// 	57,
// 	55,
// 	57,
// 	76,
// 	78,
// 	57,
// 	45,
// 	43,
// 	78,
// 	43,
// 	76,
// 	43,
// 	78,
// 	57,
// 	45,
// 	57,
// 	76,
// 	43,
// 	43,
// 	76,
// };

#include "list"

int list_len = sizeof(list)/sizeof(int);

typedef struct rank_s {
	int id;
	int n;
} rank_t;

int main(void){
	rank_t podium[list_len];
	for(int i = 0; i < list_len; i++){
		podium[i].id = -1;
		podium[i].n = 0;
	}

	for(int i = 0; i < list_len; i++){
		int n = list[i];
		int j;
		for(j = 0; (j < list_len) && (podium[j].id != -1); j++){
			if(n == podium[j].id){
				podium[j].n++;
				break;
			}
		}
		if(n != podium[j].id){
			if(j < list_len){
				podium[j].id = n;
				podium[j].n++;
			}
		}
	}

	rank_t topid[3] = {
		{-1,0},
		{-1,0},
		{-1,0},
	};

	rank_t botid[3] = {
		{-1,1000},
		{-1,1000},
		{-1,1000},
	};

	for(int i = 0; (i < list_len) && (podium[i].id != -1); i++){
		int n = podium[i].n;
		int id = podium[i].id;

		printf("%d - %d\n",id,n);

		if(n > topid[0].n){
			topid[2].n = topid[1].n;
			topid[2].id = topid[1].id;
			topid[1].n = topid[0].n;
			topid[1].id = topid[0].id;
			topid[0].n = n;
			topid[0].id = id;
			continue;
		}

		if(n > topid[1].n){
			topid[2].n = topid[1].n;
			topid[2].id = topid[1].id;
			topid[1].n = n;
			topid[1].id = id;
			continue;
		}

		if(n > topid[2].n){
			topid[2].n = n;
			topid[2].id = id;
			continue;
		}

		// Part 2
		if(n < botid[0].n){
			botid[2].n = botid[1].n;
			botid[2].id = botid[1].id;
			botid[1].n = botid[0].n;
			botid[1].id = botid[0].id;
			botid[0].n = n;
			botid[0].id = id;
			continue;
		}

		if(n < botid[1].n){
			botid[2].n = botid[1].n;
			botid[2].id = botid[1].id;
			botid[1].n = n;
			botid[1].id = id;
			continue;
		}

		if(n < botid[2].n){
			botid[2].n = n;
			botid[2].id = id;
			continue;
		}
	}

	printf("Most\n");
	printf("%d - %d, %d - %d, %d - %d\n",topid[0].id,topid[0].n,topid[1].id,topid[1].n,topid[2].id,topid[2].n);
	printf("Final: %d\n",topid[0].id*topid[1].id*topid[2].id);

	// Part 2
	printf("Least\n");
	printf("%d - %d, %d - %d, %d - %d\n",botid[0].id,botid[0].n,botid[1].id,botid[1].n,botid[2].id,botid[2].n);
	printf("Final: %d\n",botid[0].id*botid[1].id*botid[2].id);
	return 0;
}
