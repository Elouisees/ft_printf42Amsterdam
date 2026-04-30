*This project has been created as part of the 42 curriculum by eschloss.*  

# FT_PRINTF - 42 Core Curriculum  

## **Description**  
The goal of this project is to create a program that mimics the behaviour of the function **printf()** from the stdio.h library. This function is used to print formatted output to the standard output *stdout* (which is generally the console screen). During this assignment you will learn the use of a variable number of arguments and discover variadic functions in C.   

This project allows the use of **malloc()**, **free()**, **write()**, **va_start**, **va_arg()**, **va_copy()** and **va_end()** as external functions.  

## **Instructions**  

This project contains a *Makefile* (automates the compilation process by performing executable commands). The following rules can be used:  

#### make  
Runs the first target by default, resulting in compiling the source (.c) files into object (.o) files by implementing the following flags:  
**Wall** - enables warnings avoidable code constructs (i.e. unitialized vars, functions without return values, etc.);  
**Wextra** - enables additional warings (i.e 'empty' if-bodies, unused-but-set parameters, etc);  
**Werror** - treats warnings as compilation errors.  
And then bundles the individual object files into a single archive calles 'libft.a' by using the following flags:  
**ar** - lower-level archiver tool to create, modify and exract static libraries;  
**r (replace)** - replaces old files with new ones, creates them if they dont exist;  
**c (create)** - creates archive if it doesnt exist, surpressing warning that normally appears;  
**s (symbol tabe)** - generates/updates symbol table(index), allows linker to quickly locate symbols. 

#### make clean  
Removes the compiled object files by using the flags:  
**rm** - permanently deletes files and directories;  
**f (force)** - ignores non-existent files. Otherwise, trying to delete non-existing file would throw a silent warning - wont ask for confirmation.  

#### make fclean  
Removes the compiled object files (clean), the archived library 'libftprintf.a' and the output executable (reex).  

#### make re  
A shortcut for doing a full clean (removing object files and the archived library) and compiling and archiving the object files. 

#### make reex
Removes the output executable 'ft_printf_test'.

#### make genmain  
Creates the ft_printfmain.c file containing the code that tests the **ft_printf()** function. It then compiles the source code with the libftprintf.a file and creates the output executable ft_printf_test.

#### make main  
Creates the ft_printfmain.c file containing the code that tests the **ft_printf()** function using the flags -Wall -Wextra -Werror.  

#### make delmain  
Removes the ft_printfmain.c file containing the code that tests the **ft_printf()** function.  

#### make cmain  
Compiles ft_printfmain.c with the libftprintf.a file and creates the output executable ft_printf_test.  

## **Resources**  
The following resources have been used during the build of this project.  
**Geeksforgeeks** [Variadic Functions in C](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)  
**Hackernoon** [What is Va_list in C> Exploring the Secrets of Ft_printf](https://hackernoon.com/what-is-va_list-in-c-exploring-the-secrets-of-ft_printf)  
**Medium** [Fixed-Length vs. Variable-Length Character Variables: Understanding the Difference](https://medium.com/@kiarash.shamaii/fixed-length-vs-variable-length-character-variables-understanding-the-difference-0a9d703d1cd9)  
**Medium** [Unlocking the Mystery of va_list: Understanding Variable Arguments in C](https://abdelhalimelbouaami.medium.com/unlocking-the-mystery-of-va-list-understanding-variable-arguments-in-c-a7b2323cf6d3)  
**Geeksforgeeks** [Variable Length Argument in C](https://www.geeksforgeeks.org/c/variable-length-argument-c/)  
**Geeksforgeeks** [Functions in C](https://www.geeksforgeeks.org/c/c-functions/)
**Compile N Run** [C Variable Arguments](https://www.compilenrun.com/docs/language/c/c-advanced-topics/c-variable-arguments/)  
**Guide** [ft_printf](https://42-cursus.gitbook.io/guide/1-rank-01/ft_printf)  
**Geeksforgeeks** [How to Write Your Own printf() in C?](https://www.geeksforgeeks.org/c/how-to-write-your-own-printf-in-c/)  
**Medium** [ft_printf tutorial - 42 project](https://csnotes.medium.com/ft-printf-tutorial-42project-f09b6dc1cd0e)  
**CODE WITH C** [C programming – How to Pass Variable List of Arguments to Another Function](https://www.codewithc.com/c-programming-pass-variable-list-arguments-another-function/)  
**CodeStudy.net** [How to Pass Variable Arguments from One Function to Another with Variable Argument Lists in C](https://www.codestudy.net/blog/passing-variable-arguments-to-another-function-that-accepts-a-variable-argument-list/#2-the-challenge-passing-variable-arguments-between-functions)  
**Geeksforgeeks** [void Pointer in C](https://www.geeksforgeeks.org/c/void-pointer-c-cpp/)  
**TpointTech** [Computer Number Systems and Its Types](https://www.includehelp.com/computer-number-systems.aspx#google_vignette)  
**wikiHow** [Convert from Decimal to Hexadecimal: A Quick Guide + Examples](https://www.wikihow.com/Convert-from-Decimal-to-Hexadecimal)  
**Geeksforgeeks** [C Program For Decimal to Hexadecimal Conversion](https://www.geeksforgeeks.org/c/c-program-for-decimal-to-hexadecimal-conversion/)  
**man7.org** [printf(3) — Linux manual page](https://www.man7.org/linux/man-pages/man3/printf.3.html)  
**man7.org** [write(2) — Linux manual page](https://www.man7.org/linux/man-pages/man2/write.2.html)    
**Linkedin** [Understanding uintptr_t in C — A Small Type with Big Importance](https://www.linkedin.com/pulse/understanding-uintptrt-c-small-type-big-importance-yadav-52buc)  
**GitHub** [Makefile cheatsheet](https://demicuz.github.io/Makefile-cheatsheet/)  

## **AI Usage**  
During the build of this project, Generative Artificial Intelligence chatbots 'ChatGPT' and 'Copilot' have been used. **No copying of code** at any time during the build of this project has taken place. When making use of GAI, the chatbots have been set to 'studymode', have been clearly instructed to ask critical questions, be strict and **never give away the answers under any circumstances**.  

## **Explanation and Justification of the Algorithm**  
*The ft_printf project makes use of seven 'helper functions' to realize the following requirements and conversions:*  
• Do not implement the buffer management of the original printf();  
• Your function has to handle the following conversions: cspdiuxX%;  
• Your function will be compared against the original printf();  
• You must use the command ar to create your library;  
Using the libtool command is forbidden;  
• Your libftprintf.a has to be created at the root of your repository;  
• Your header file must be named ft_printf.h and must contain the prototype of
your ft_printf() function;  
• %c Prints a single character;  
• %s Prints a string (as defined by the common C convention);  
• %p The void * pointer argument has to be printed in hexadecimal format;  
• %d Prints a decimal (base 10) number;  
• %i Prints an integer in base 10;  
• %u Prints an unsigned decimal (base 10) number;  
• %x Prints a number in hexadecimal (base 16) lowercase format;  
• %X Prints a number in hexadecimal (base 16) uppercase format;  
• %% Prints a percent sign. 

### **Summary**  
The general idea of this program is to iterate through the string pointed to by **format*. The charater after '%' is compared to one of the format specifiers mentioned at the beginning of this section. If it finds a match printf() then prints a string containing the value of the variable on the position of the accompanying specifier and returns the number of characters the string holds. If no matching specifier is found, printf() will continue printing the literal contents of thr string. When an error occurs, printf() will return -1.  

### **Detailed Description**  
The program starts at the variadic function **ft_printf()** which requires atleast a string and any other amount of parameters (the ellipsis indicates that the function can accept additional arguments). A variadic function is a function that can take a variable number of arguments and is useful when the number of arguments is unknown. A function like this is created by declaring *va_list list_name* inside the function body. *va_start* initializes va_list to point to the first variable argument it has to start (the one after format). *va_arg* retrieves the next argument from the variadic function, therefore we do not have to keep track of the argument count, which we would do when working with *argc and argv* for example.

We then enter the loop, when we encounter a percentage sign (%) and format[i + 1] != '\0' (if format[i] == '%' and format[i + 1] == '\0', ft_printf() will return -1), the program will move on to the function **printf_format_spec()** and will check if format[i + 1] contains one of the following format specifiers and apply the accompanying conversion:  
**If format[i + 1] == 'c'**  
The argument provided by va_arg, will be converted into a character by passing the argument as type int to the function **printf_putchr**. This function 'writes' up to the number of bytes the second argument in write() provides, on success the number of bytes written is returned. This return value is stored in the variable 'count' which will later be returned to ft_printf() containting the amount of character printed by this function.  
**If format[i + 1] == 's'**  
The argument provided by va_arg, will be converted into a string by passing the argument as type char* to the function **printf_putsr**. This function writes "(null)" if the str check fails, else it will write the characters of the string one bye one, using printf_putchr(). Ofcourse count keeps track of the bytes written.    
**If format[i + 1] == 'i' || If format[i + 1] == 'd'**  
The argument provided by va_arg, will be converted into a decimal or integer in base 10 by passing the argument as type int to the function **printf_putnbr**. This function accepts the type long, so when it encounters INT_MIN, the number won't exceed the maximum value when setting nb = -nb causing the binary pattern to "wrap around" into the negative range. If nbr < 0, a '-' will be written, adding +1 to count. nbr will be -nbr (because two negatives make a positive), then as long as nbr is a positive number made out of two digits, nbr will be divided by 10 and count will go up, the results of the division will be stacked onto the stack and count holds the amount of characters it has to print. Once nbr is a single digit, it can be written out using **printf_putchr()** untill the stack is empty.  
**If format[i + 1] == 'u'**  
The argument provided by va_arg, will be converted into a unsigned integer in base 10 (0123456789) by passing the argument as type unsigned int to the function **printf_putnbrbase_u**. This function accepts two parameters: unsigned long long (for a bigger range for the hexadecimal values for 'x', 'X' and 'p'). As long as nbr is a positive number made out of two digits, nbr will be divided by 10 and count will go up, the results of the division will be stacked onto the stack and count holds the amount of characters it has to print. Once nbr is a single digit, it can be written out using **printf_putchr()** untill the stack is empty.  
**If format[i + 1] == 'x'**  
The argument provided by va_arg, will be converted into a hexadecimal value in base 16 (0123456789abcdef) by passing the argument as type unsigned int to the function **printf_putnbrbase_u**. This function accepts two parameters: unsigned long long (for a bigger range for the hexadecimal values for 'x', 'X' and 'p'). As long as nbr is a positive number made out of two digits, nbr will be divided by 10 and count will go up, the results of the division will be stacked onto the stack and count holds the amount of characters it has to print. Once nbr is a single digit, it can be written out using **printf_putchr()** untill the stack is empty.  
**If format[i + 1] == 'X'**  
The argument provided by va_arg, will be converted into a hexadecimal value in base 16 (0123456789ABCDEF) by passing the argument as type unsigned int to the function **printf_putnbrbase_u**. This function accepts two parameters: unsigned long long (for a bigger range for the hexadecimal values for 'x', 'X' and 'p'). As long as nbr is a positive number made out of two digits, nbr will be divided by 10 and count will go up, the results of the division will be stacked onto the stack and count holds the amount of characters it has to print. Once nbr is a single digit, it can be written out using **printf_putchr()** untill the stack is empty.  
**If format[i + 1] == 'p'**  
The argument provided by va_arg, will be converted into a hexadecimal value representing the memory address by passing the argument as type void* to the function **printf_putptr**. this function accepts a void pointer as an argument, it checks if the void pointer exists, if it does not if will write out "(nil)" using write(), if it does exist it will write out "0x" (a prefix used to indicate that the following value is in hexadecimal format) and the function printf_putnbrbase will be called using the void pointer typecasted as 'uintptr_t' as a parameter with base '0123456789abcdef'. This type is a special integer type for storing pointer values, it is large enough to hold any pointer without losing bits and is portable across all platforms. During all these processes 'count' still keeps track of the bytes written. 
**If format[i + 1] == '%'**  
A percentage sign '%' will be written on the position of format[i + 1] using the printf_putchr() function.  

At the end of the function printf_format_spec, count will return the amount of bytes if has written to the function ft_printf. When no accompanying format specifier has been found, ft_printf will continue writing the literal string using the function printf_putchr, storing the bytes written in count. *va_end* indicates the end of the variable argument list.   