#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define COUNT(newlines, words, chars, bytes)\
    do {				    \
	chars++;			    \
	if (c == '\n') newlines++;	    \
					    \
	if (isspace(c)) {		    \
	    if (iw) words++;		    \
	    iw = 0;			    \
	} else {			    \
	    iw = 1;			    \
	}				    \
    } while (0)

int main(int argc, char **argv)
{
    int newlines = 0, words = 0, chars = 0, bytes = 0;
    int c = 0, iw = 0;
    const char* filename = "";

    if (argc < 2)
    {
	while ((c = getchar()) != EOF)
	{
	    COUNT(newlines, words, chars, bytes);
	}
    }

    else
    {
	FILE *file = NULL;

	if (!(file = fopen(argv[1], "r")))
	{
	    perror(argv[0]);
	    return 1;
	}

	filename = argv[1];

	while ((c = fgetc(file)) != EOF)
	{
	    COUNT(newlines, words, chars, bytes);
	}

	fclose(file);
    }

    printf("\t%d\t%d\t%d", newlines, words, chars);
    
    if (strcmp(filename, ""))
	printf("\t%s", filename);

    printf("\n");
}
