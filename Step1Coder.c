/*
************************************************************
* COMPILERS COURSE - Algonquin College
* Code version: Fall, 2025
* Author: TO_DO
* Professors: Paulo Sousa
************************************************************
#
# ECHO "=---------------------------------------="
# ECHO "|  COMPILERS - ALGONQUIN COLLEGE (F25)  |"
# ECHO "=---------------------------------------="
# ECHO "    @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@    ”
# ECHO "    @@                             @@    ”
# ECHO "    @@           %&@@@@@@@@@@@     @@    ”
# ECHO "    @@       @%% (@@@@@@@@@  @     @@    ”
# ECHO "    @@      @& @   @ @       @     @@    ”
# ECHO "    @@     @ @ %  / /   @@@@@@     @@    ”
# ECHO "    @@      & @ @  @@              @@    ”
# ECHO "    @@       @/ @*@ @ @   @        @@    ”
# ECHO "    @@           @@@@  @@ @ @      @@    ”
# ECHO "    @@            /@@    @@@ @     @@    ”
# ECHO "    @@     @      / /     @@ @     @@    ”
# ECHO "    @@     @ @@   /@/   @@@ @      @@    ”
# ECHO "    @@     @@@@@@@@@@@@@@@         @@    ”
# ECHO "    @@                             @@    ”
# ECHO "    @@         S O F I A           @@    ”
# ECHO "    @@                             @@    ”
# ECHO "    @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@    ”
# ECHO "                                         "
# ECHO "[CODER SCRIPT ..........................]"
# ECHO "                                         "
*/

/*
***********************************************************
* File name: Reader.c
* Compiler: MS Visual Studio 2022
* Course: CST 8152 – Compilers, Lab Section: [011, 012, 013]
* Assignment: A12.
* Date: Sep 01 2025
* Professor: Paulo Sousa
* Purpose: This file is the main code for Buffer/Reader (A12)
************************************************************
*/

/*
 *.............................................................................
 * MAIN ADVICE:
 * - Please check the "TODO" labels to develop your activity.
 * - Review the functions to use "Defensive Programming".
 *.............................................................................
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef COMPILERS_H_
#include "Compilers.h"
#endif

#ifndef CODER_H_
#include "Step1Coder.h"
#endif

 // Function to perform the Vigenère cipher (encoding or decoding)
void vigenereFile(const eString inputFileName, const eString outputFileName, const eString key, eint encode) {
	FILE* output = fopen(outputFileName, "w");
	if (output == NULL) {
		printf("Could not open file: %s \n", outputFileName);
		exit(EXIT_FAILURE);
	}
	else {
		printf("Output File %s opened successfully \n", outputFileName);
	}
	eString postOpString;
	postOpString = vigenereMem(inputFileName, key, encode);


	fputs(postOpString, output);
	fclose(output);
	
	free(postOpString);


	/*
	//local variables
	eint fSize = 0;
	eint field = 0;
	echar inputChar;
	eint i = 0;
	eint j = 0;
	echar x;
	eString hello = "Hello world";

	printf("%s ", inputFileName);
	// create both the input and output files and create an output file if the file does not exist
	printf("Hello");
	FILE* inputFile = fopen(inputFileName, "r");
	FILE* outputFile = fopen(outputFileName, "w");
	if (inputFile == NULL) {
		perror("Error");
		exit(100);
	}

	//check if the user is trying to encode or decode
	if (encode == DECYPHER) {
		//get the char from the file
		while ((inputChar = fgetc(inputFile)) != EOF) {
			//calculate the correct char
			x = (inputChar - key[i] + 126) % 126;

			// see if the value of the char is negative
			if (x < 0) {
				x = x * -1;
			}

			//see if the value of the char is less then 32 but not 9
			if (x < 32 && x != 9) {
				x = x + 32;
			}

			//increment i and check if i has reached the end of the key
			i++;
			if (i == 7) {
				i = 0;
			}

			//print the char to the file or a newline
			if (inputChar != '\n') {
				fprintf(outputFile, "%c", x);
			}
			else {
				fprintf(outputFile, "\n");
			}
		}
	}
	else {

		//get the char of the from the file
		while ((inputChar = fgetc(inputFile)) != EOF) {

			//calculate the new char
			x = ((inputChar + key[i]) % 126);

			//check if the value is greater than 32
			if (x < 32) {
				x = x + 32;
			}

			//increment i and check if the end of the key has been reached
			i++;
			if (i == 7); {
				i = 0;
			}

			// write the char to file or  a newline
			if (inputChar != '\n') {
				fprintf(outputFile, "%c", x);
			}
			else {
				fprintf(outputFile, "\n");
			}
		}
	}

	// close the files
	fclose(inputFile);
	fclose(outputFile);
	//zzajshgdiqwwtdahjsdbkyudrqwuyhdjvastf
}
*/
}

// Function to perform the Vigenère cipher (encoding or decoding)
eString vigenereMem(const eString inputFileName, const eString key, eint encode) {
	
	eString output; //The encoded 
	eString line;
	eint keyLength = strlen(key);
	
	eint fileSize = getSizeOfFile(inputFileName); //Get size of file for string allocation
	output = malloc(fileSize + 1); //Allocate memory for the big ass string that will hold output.


	printf("%s \n", inputFileName);
	FILE* input = fopen(inputFileName, "r");
	if (input == NULL) {
		printf("Could not open file %s", inputFileName);
		exit(EXIT_FAILURE);
	}
	else {
		printf("Input File %s opened successfully \n", inputFileName);
	}
	/*printf(outputFileName);
	FILE* output = fopen(outputFileName, "w");
	if (output == NULL) {
		printf("Could not open file: %s \n", outputFileName);
		exit(EXIT_FAILURE);
	}
	else {
		printf("Output File %s opened successfully \n", outputFileName);
	}
	*/
	
	
	
	
	//MOVE THIS TO A HELPER METHOD LATER 
	//Scan files line by line using fgets and cipher or decypher based on the passed value. 
	//The logic here will be to reduce the range of our operations down to the 127-32 - delete = 95 characters - delete =  wrap at 94 characters
	//that are actually printable. Then at the end, add 32 to everything circumventing the 32 control characters
	
	
	
	eint stringPos = 0;
	eint inputChar;
	eint outputChar;
	echar printChar;
	eint i = 0;
	eint range = 95;
	
	while ((inputChar = fgetc(input)) != EOF) {
		if (inputChar == '\n') {
			output[stringPos] = '\n';
		}
		else if(inputChar == '\t'){ 
			output[stringPos] = '\t';
		}
		else{
			outputChar = 0;//reset output to 0

			outputChar = inputChar - 32; //Subtract non printables from output
			if (encode == CYPHER) { //If encode = 1 / encrypting
				outputChar = ((outputChar + range) + (key[i]-32)) % range;
			}
			else { //DECYPHER
				outputChar = (((outputChar + range) - ((int)key[i]-32)) + range) % range;
			}
			//Readd the 32 characters stripped, cast to char
			outputChar = outputChar + 32;
			printChar = (char)outputChar;
			output[stringPos] = printChar;
			//increment key, reset if length reached.
			i++;
			if (i == keyLength) {
				i = 0;
			}
		}
		stringPos++;
	}
	output[stringPos] = '\0';
	fclose(input);
	return output;
}

// Function to encode (cypher)
void cypher(const eString inputFileName, const eString outputFileName, const eString key) {
    vigenereFile(inputFileName, outputFileName, key, CYPHER);
}

// Function to decode (decypher)
void decypher(const eString inputFileName, const eString outputFileName, const eString key) {
    vigenereFile(inputFileName, outputFileName, key, DECYPHER);
}

// TO_DO: Get file size (util method)
eint getSizeOfFile(const eString filename) {
	FILE* input = fopen(filename, "rb");
	if (input == NULL) {
		printf("Could not open file %s", filename);
		exit(EXIT_FAILURE);
	}

	eint size = 0;
	while (fgetc(input) != EOF) {
		size++;
	}
	fclose(input);
	return size;
}
