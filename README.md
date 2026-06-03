# ObsCureInfo

This library gives information about the first ObsCure game like constants,
paths, etc, about rooms, items, and other things that may be useful for other
bigger projects. This project is specially useful to refer to magic numbers by
some human readable name, like for example `ENERGY_DRINK_T` for `0x264` which
represents the "Energy Drink" item type in the game, or `B008_SHORT` for `0x19`
which represents the Cafeteria room, where you play as Josh, Ashley and Shannon
after finishing the prologue with Kenny.

So this library basically defines enums, functions, arrays, etc, that can be
used by other program to refer to every item and room in the game, among other
things.

# Usage
To use this library in one of your projects, first you should know how ObsCure
works internally, I suggest checking the
[documentation site](https://elpitifor.github.io/ObsCureDocs). Then, I suggest
reading the header files to understand what your program will have access to.
Finally, you can download a release of the library in the Releases section or
compile it yourself with the provided Makefile and the following command:
```
make lib
```

Note that for now the library can only be compiled for Windows.

## Windows
The previous command will create a `lib` folder with all the files you need:
- The import library, with the `.dll.a` extension
- A folder with all the header files, with `.h` extension
- The library needed to execute your program, with `.dll` extension

To have access to the enums, functions, etc in your program you'll need to
include the header files with the `#include` directive (think about modifying
the `CPPFLAGS` variable of your project's Makefile if needed) and, when
compiling your program, you'll have to link it with the import library (think
about modifying the `LDFLAGS` variable with the `-L` option and adding
`-lObsCureInfo` to your `LDLIBS` variable).