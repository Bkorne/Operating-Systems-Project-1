How to run:
This was made to run on WSL.
First, add the program you want to run for this and go to the main.c folder
then, change line 14 to be the program name. For example, if you wanted to run the
program_add.txt provided in elearning, change it (currently defaulted to program.txt) program_add.txt.

Second, cd to where this is located.
then, run this
gcc -o program main.c disk.c cpu.c memory.c
this will create the file called program

Finally, use the command
./program
this will run the program and display the output in the terminal