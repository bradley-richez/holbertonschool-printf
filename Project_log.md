# Project logs

## 23/11/26

- Setup of the repo

- base of the structure making a function that prints a string parameter using write.

- Created skeleton of the project adding files :
    - `main.h` (header file)
    - `_printf.c` (containing our printf logic)
    - `functions.c` (containing the functions called in our printf)
    - `get_specifier.c` (containing the function used to treat parametter flags)
    - `README.md` (Stating the point and context of this project)

## 24/11/26

- Completed the `README` file by stating :

    - The contributors of the project
    - The objective of the project
    - The constraint we need to deal with
    - The work organisation of our group

- Created and documented this file `Project_log.md`.
- Created our own _strlen function with it's own file `_strlen.c` to use with `write`.
- Add the base of the functions we will use in the file function.c
- Add all the prototypes of our functions and the definition of our struct `specifier` in header file `main.h`.
- Add base structure of our printf with va_list / start / end and a first initialisation of our array of structs (not fonctionnal yet).

## 27/11/26

### created files

- `dispatcher.c` : Holds the the function that connects a flag found in the string to it's function using a list of ellements of type struct dispatcher_t.
	- functions list : `dispatcher`.
- `support_functions.c` : Holds all the functions that are not part of the main printf logic but are needed for it to opperate.
	- functions list : `_strlen`

### modifications to existing files

- `_printf.c` : Now can handle flags `%c` `%s` and `%%` by using a struct and function pointers instead of an if forest.
    - functions list : `_printf`.
- `flag_func.c` : New name `handler.c`, Holds funtions we call to process each flag, they are now properly called by the dispatcher function.
    - functions list : `case_c`, `case_str`, `case_per`, `case_int` /* empty for now */.
- `main.h` : Header file now contains prototypes for all functions, and a description and declaration of our struct of type `dispatcher_t`.

### IA usage documentation

- Used the holberton school assistant for a reminder on function pointers and variadic function (`va_list, va_start, va_end, va_arg, va_copy`), and some minor advises on how to tackle the project by confronting our initial ideas to it. 

## 28/11/26 - 29/11/26

### modifications to existing files

- `printf.c` : Renamed `_printf.c`. Added the use of variadic function with `va_list args` adding calls to start and end the list and passing the list to our handler function.
- `dispatcher.c` : Renamed `_dispatcher.c`. Added `%d` and `%i` to the list of valid cases.
- `handler.c`: Renamed `_handler.c`. Added the the logic to the function to handle the cases `d` and `i`. Added a call to `va_list` to the parametters of all functions in the file.
- `support_functions.c` : Renamed `_support_functions.c`. Added functions called in cases `d` and `i` handler function.
    - new functions : `_itoa`, `_rev_string`, `itoa_len`.
- `main.h` : Fix parametters of the function of file `_handler.c` so they match the new logic and can all be pointed to by the function pointer `handler` of our struct type `dispatcher_t`.

### heap usage documentation

- file : `_support_functions.c` function : `_itoa` calls a `malloc` of size determined by a previous call to the function `itoa_len`.
- Inside `_itoa` the allocation belongs to char pointer `itoanum`, but since it is then returned where it was called in file `handler.c` in function `case_int`. It then belongs to char pointer `str` and therefor is freed in function `case_int`, after the last call to `str` to avoid a use after free, and before the end of the function since pointer `str` is allocated on the stack, to avoid a memory leak risk.

## 30/11/26

### modifications to existing files

- `_printf` : Added guards to properly handle edge cases and return the right values for every case scénario.
- `_support_functions.c` : Added new function `null_flag` called in `_printf.c` to guard the case where a `'\0'` is passed after `'%'` as a flag ex: a single `'%'` character at the end of our `format` parametter string. Also made sure it would not affect the flag `'%%'` if it is placed at the end of the `format` string.
	- new function : `null_flag`.

### Checker test repo logs

- The commits of the repo we did checker tests and modification to the code with.

	- ea2f511 : This is a build we test the checker with
	- b97f09e : Fix attribute unused added for percent case in case handle file
	- bad700e : Fix remooved the automatic newline add
	- 2a289e6 : Fix add NULL guard for string case in file handler
	- 0ba17e9 : Fix format guard in file printf now just returns error code 1
	- 41af8ad : Fix NULL format guard now returns -1 file printf
	- 30c6ce3 : Add new function to support file used it in printf and changed the code to make it work
	- baf9a84 : Fix type of flag_check parametter
	- 0a1b48b : Fix incrementation and %% case in file support function flag_checks
	- c476121 : Fix changed the guards order in printf file
	- de4591e : Fix remooved flag_checks and all it's implications in the program too agressive
	- b09169b : Add new function null_flag serving as a guard for null flags and implemented it in printf
	- 29171b5 : Fix forgot to add changes to header in last commit
	- 6dbab5a : Fix null_flag so it handles %% at the end of the string properly


### IA usage documentation

- Used holberton school assistant to better decrypt checker errors and missunderstood parts of the project demands.

## 02/12/26

- Logs update.