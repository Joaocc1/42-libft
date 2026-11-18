# 42_common_core


## ft_memmove
`memmove` copies `n` bytes from `src` to `dest`.
We're dealing with memory, the types are really just an abstraction, so the variables passed in the function will be of the type void because they can be anything. 
The first thing we need to do is to create pointers to work with with the memory areas. 
These pointers will be of the type `unsigned char` because it means we'll work byte by byte since the size is one byte, it's also the standard to use when manipulating raw memory since signed char (the normal type char) can mean different things depending on the system or OS.
The implementation is to check where dest is in relation to src, if it's after it copies forward and if it's before it copies backwards.
I'm not accounting for NULL since it's not part of the original memmove function.

## ft_strlcpy
`strlcpy` copies a string from `src` to `dest` without going past the size of `dest`
We first find the length of src since that will be needed as a return value.
Then determine that `dsize` is not 0 and from there we loop through the string to copy it. Very important to use -1 so that it writes until right before the null terminator

## ft_strlcat
`strlcat` appends a string `src` to `dst`
