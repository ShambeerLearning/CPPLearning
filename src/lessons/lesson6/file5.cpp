#include <iostream>

struct room
{
	float w;
	float l;
	float h;
};

float razmer(room&);
void print_room(room&);

int main() {
	room big_room = { 3.6, 4.8, 2.75 };
	print_room(big_room);
	float big_size = razmer(big_room);
	
	return 0;
}
