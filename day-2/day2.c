#include <stdio.h>

#include "order"
// "vvvvvv";
// "vbgyor";
// "roygbv";
// "obbvb";

int order_len = sizeof(order)/sizeof(char);


// roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv ...

#define cR 1
#define cO 2
#define cY 3
#define cG 4
#define cB 5
#define cV 6

int color(char c){
	switch(c){
		case 'r':
			return cR;
		case 'o':
			return cO;
		case 'y':
			return cY;
		case 'g':
			return cG;
		case 'b':
			return cB;
		case 'v':
			return cV;
	}
	return cR;
}

// rvbgyo

// Part 2
void lengthen(char* str, int len){
	int counts[6] = {0,0,0,0,0,0};
	for(int i = 0; (i < len) && (str[i] != 0); i++){
		if(str[i] == 'r'){
			counts[0]++;
		}

		if(str[i] == 'o'){
			counts[1]++;
		}

		if(str[i] == 'y'){
			counts[2]++;
		}

		if(str[i] == 'g'){
			counts[3]++;
		}

		if(str[i] == 'b'){
			counts[4]++;
		}

		if(str[i] == 'v'){
			counts[5]++;
		}
	}

	int i = 0;
	for(int j = 0; j < counts[0]; j++){
		str[i] = 'r';
		i++;
	}

	for(int j = 0; j < counts[5]; j++){
		str[i] = 'v';
		i++;
	}

	for(int j = 0; j < counts[4]; j++){
		str[i] = 'b';
		i++;
	}

	for(int j = 0; j < counts[3]; j++){
		str[i] = 'g';
		i++;
	}

	for(int j = 0; j < counts[2]; j++){
		str[i] = 'y';
		i++;
	}

	for(int j = 0; j < counts[1]; j++){
		str[i] = 'o';
		i++;
	}
}

int main(void){
	int location = cR;
	int steps = 0;

	lengthen(order,order_len);

	for(int i = 0; (i < order_len) && (order[i] != 0); i++){
		char o = order[i];
		int nl = color(o);

		steps = steps + ((nl + 5 - location) % 6) + 1;
		location = nl;
	}

	printf("Total distance: %d\n",steps);
	return 0;
}