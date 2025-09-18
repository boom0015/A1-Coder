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
	//local variables
	eint fSize = 0;
	eint field = 0;
	echar inputChar;
	eint i= 0;
	eint j = 0;
	echar x;
	eString hello= "Hello world";

	printf("%s ", inputFileName);
	// create both the input and output files and create an output file if the file does not exist
	printf("Hello");
	FILE* inputFile=fopen(inputFileName, "r");
	FILE* outputFile = fopen(outputFileName, "w");
	if (inputFile == NULL) {
		perror("Error");
		exit(100);
	}

	//check if the user is trying to encode or decode
	if (encode == 0) {
		//get the char from the file
		while ((inputChar = fgetc(inputFile)) != EOF) {
			//calculate the correct char
			x = (inputChar - key[i]+126) % 126;

			// see if the value of the char is negative
			if (x < 0) {
				x = x * -1;
			}

			//see if the value of the char is less then 32 but not 9
			if (x < 32&&x!=9) {
				x = x + 32;
			}

			//increment i and check if i has reached the end of the key
			i++;
			if (i == 7); {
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
		while((inputChar = fgetc(inputFile))!=EOF){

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
}

// Function to perform the Vigenère cipher (encoding or decoding)
eString vigenereMem(const eString inputFileName, const eString key, eint encode) {
	// TO_DO define the return type and local variables

	eString output=NULL;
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
	eint size = 0;
	size = sizeof(filename);
    return size;
}
