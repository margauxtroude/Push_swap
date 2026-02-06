*This project has been created as part of the 42 curriculum by mtroude.*

# Description

Printf is a function that things in your console as wanted. We can print chars, pointers, ints, strings, hexadecimals, unsigneds.
This project is a remake of this function.

## Instructions

Compile the library with :

```bash
make
```

To erase the .o files :
```bash
make clean
```

To erase the .o files and the .a library :
```bash
make fclean
```

To recompile the library :
```bash
make re
```

To use it you have to call printf at the beginning of your file :
```c
#include "ft_printf.h"
```

And then have a little main with what you want to print :
```c
int main(void)
{
    ft_printf("TEST : %s %i %c\n", "BritneyBitch", 42, '!');
}
```

## Resources

Documentation used: man page, 42 subject, online references (Stack Overflow), peers. 
Tripouille's printftester was used to check the validity of the functions.
