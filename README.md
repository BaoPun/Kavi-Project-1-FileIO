# Project 1: File I/O
## Overview
This project will have you working with file I/O operations, i.e. reading to/writing from files.  I will provide you with a sample executable of the expected behavior of the code.  You do not have to replicate the output from the executable entirely, but I expect you to have the same behavior demonstrated in both the sample executable and the instructions highlighted here.

## Description of Project
You will begin by reading from a file, but make sure you ask the user for this.  In addition, if the file provided by the user is not able to be open, reprompt the user until they manage to provide a file that is opened successfully.  

From here, you will need to parse through the file contents as described in the "File Contents" section, and then create a user interface (UI) menu that asks for the following: print the user with the highest test score average, print the user with the lowest test score average, print all users in reverse alphabetical order, print all users such that those with the higher averages are printed first, and exit.  Don't forget to close the file after you are done processing it.

After the user chooses to exit from the menu, end the program by writing a new file called "output.txt".  The contents of the file will be described in the "After Contents" section.  If there already exists an output.txt file, override its contents.  

## File Contents
The first line of the file is a single number that represents the number of subsequent lines to read from the file.  Then, the remaining lines will have the following format:
* name;score_count;score_1;score_2;...;score_count

## After Contents
Once you have decided to end the program, you must write to a file called output.txt.  The following is the format for each line, based on the # of lines read from the "File Contents" section, excluding the first line from that input file:
* name,score_count

Also, please make sure that the contents of the file are sorted by those with the highest scores at the top of the file.  

## Requirements
In addition to the specifications from the Description section, you must also follow these rules:
* All arrays you make must be allocated using dynamic memory. 
* You are not allowed to change the function declarations in any way.  You must implement the required functions using the exact same declarations.
* You must only use concepts that I have personally taught you so far.  Thus, you are not allowed to import any libraries, nor use any C++ concept not taught to you yet, in this project.  The only exception is any starter code that I have provided to you to assist you on this project.

## Viewing Sample Output
Within this project is a sample executable file called main.exe.  Run the main.exe file on Terminals to see what a sample run of the program looks like.  Your goal is to mimic the behavior shown in the sample file that also adheres to the project specifications. 

## Extra Credit
There are a couple of ways you can improve the functionality of your project.
* Instead of asking for a file at the beginning, retrieve the file via command line arguments.  How you set this up is up to you, but you just need to be able to demonstrate this behavior.
* In addition to the above, if an invalid file was provided in the command line, error handle it with user input until a valid file was provided.   
* Move all the function declarations in a header file and the corresponding function signatures/definitions in a source file.
* Error handle every user input involved in the program.  This includes cases where a non-integer input was entered when an integer input was expected.