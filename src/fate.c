#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char **argv) {
    if (argc < 2) {
	printf("Usage: ./bin/fate [task1] [task2] [task3] ...\n\n");
	
	printf("example: \n");
	printf("./bin/fate \"Do homework\" \"Write a 100 words of essay\" \"Nap in the bed watching anime\" \"Pacing 1 hour\"");
    }

    else {
	srand(getpid());

	int rnd = rand() % (argc - 1) + 1;

	printf("[%i] \"%s\"\n", rnd, argv[rnd]);
    }

    return 0;
}
