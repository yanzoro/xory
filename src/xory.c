/* 
 an encrypter using the XOR algorithm of encryption, written in c!

 for license details, check the LICENSE file.
*/

#include <stdio.h>
#include <string.h>

int
main(int argc, char **argv)
{
	if(argc < 2 || argc > 4) {
		fprintf(stderr, "usage: %s key [input_file] [output_file]\n", argv[0]);
		return 1;
	}

	if(strlen(argv[1]) > 1) {
		fprintf(stderr, "error: key has to be exactly one character\n");
		return 1;
	}

	FILE *input = argc < 3 ? stdin : fopen(argv[2], "r");
	if(input == NULL) {
		fprintf(stderr, "error: input file failed to open\n");
		return 1;
	}

	FILE *output = argc < 4 ? stdout : fopen(argv[3], "w");
	if(output == NULL) {
		fprintf(stderr, "error: output file failed to open\n");
		return 1;
	}
	
	/* encrypt */
	int c;
	while((c = fgetc(input)) != EOF)
		fputc(c ^ argv[1][0], output);
	
	return 0;
}
