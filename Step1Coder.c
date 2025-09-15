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
	//file pointers
	FILE* inputFile;
	FILE* outputFile;

	//local variables
	eint fSize = 0;
	eint field;
	eString line=NULL;
	eint i;
	errno_t err;

	printf("%s ", inputFileName);
	// open both the input and output files and create an output file if the file does not exist
	err = fopen_s(&inputFile,inputFileName, "r");
	if (err !=0) {
		printf("File %s does not exist ",inputFileName);
		exit(1);
	}
	fopen_s(&outputFile, outputFileName, "w");

	//get the size of the of the file
	fSize = getSizeOfFile(inputFileName);
	
	//check if the are encoding or decoding
	if (encode = 0) {
		do {
			field = fscanf_s(inputFile, "%s\n", line,fSize);
			if (field == 1) {
				printf("%s", line);
			}
		} while (!feof(inputFile));
	}
	else {

	}
	
}

// Function to perform the Vigenère cipher (encoding or decoding)
eString vigenereMem(const eString inputFileName, const eString key, eint encode) {
	// TO_DO define the return type and local variables
	eint field;
	eString output = NULL;
	eString line=NULL;
	FILE* inputFile;
	fopen_s(&inputFile, inputFileName, "r");
	if (inputFile == NULL) {
		printf("File does not exist");
		exit(1);
	}
	eint size = getSizeOfFile(inputFileName);
	do {
		//field = fscanf_s(inputFile, size, "%s\n", line);
	} while (!feof(inputFile));
	// TO_DO: Check defensive programming
	// TO_DO: Use the logic to code/decode - consider the logic about visible chars only
	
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
