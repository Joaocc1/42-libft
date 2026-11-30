 ▄████▄   ██▓    ▄▄▄       █    ██ ▓█████▄ ▓█████  ███▄    █ ▓█████▄▄▄█████▓▄▄▄█████▓▓█████ 
▒██▀ ▀█  ▓██▒   ▒████▄     ██  ▓██▒▒██▀ ██▌▓█   ▀  ██ ▀█   █ ▓█   ▀▓  ██▒ ▓▒▓  ██▒ ▓▒▓█   ▀ 
▒▓█    ▄ ▒██░   ▒██  ▀█▄  ▓██  ▒██░░██   █▌▒███   ▓██  ▀█ ██▒▒███  ▒ ▓██░ ▒░▒ ▓██░ ▒░▒███   
▒▓▓▄ ▄██▒▒██░   ░██▄▄▄▄██ ▓▓█  ░██░░▓█▄   ▌▒▓█  ▄ ▓██▒  ▐▌██▒▒▓█  ▄░ ▓██▓ ░ ░ ▓██▓ ░ ▒▓█  ▄ 
▒ ▓███▀ ░░██████▒▓█   ▓██▒▒▒█████▓ ░▒████▓ ░▒████▒▒██░   ▓██░░▒████▒ ▒██▒ ░   ▒██▒ ░ ░▒████▒
░ ░▒ ▒  ░░ ▒░▓  ░▒▒   ▓▒█░░▒▓▒ ▒ ▒  ▒▒▓  ▒ ░░ ▒░ ░░ ▒░   ▒ ▒ ░░ ▒░ ░ ▒ ░░     ▒ ░░   ░░ ▒░ ░
  ░  ▒   ░ ░ ▒  ░ ▒   ▒▒ ░░░▒░ ░ ░  ░ ▒  ▒  ░ ░  ░░ ░░   ░ ▒░ ░ ░  ░   ░        ░     ░ ░  ░
░          ░ ░    ░   ▒    ░░░ ░ ░  ░ ░  ░    ░      ░   ░ ░    ░    ░        ░         ░   
░ ░          ░  ░     ░  ░   ░        ░       ░  ░         ░    ░  ░                    ░  ░
░                                   ░                                                       

                                 Claudenette version 1.7.0                                  

--------------------------------------------------------------------------------------------

                                Generating test for libft...                                

--------------------------------------------------------------------------------------------

Executing: checking for extra files (turn-in: Makefile, libft.h, ft_*.c, README.md)
OK!

--------------------------------------------------------------------------------------------

Executing: make (in a scratch copy of the sources)

Makefile checks
 ✓ [1] Default target                         build succeeded
 ✓ [2] Library output                         libft.a created
 ✓ [3] Compilation flags                      -Wall -Wextra -Werror
 ✓ [4] Language flags                         -std=c99 absent
 ✓ [5] Source list                            no wildcard
 ✓ [6] Archive format                         readable ar archive
 ✓ [7] Archive tool                           libtool absent
 ✓ [8] Archive symbols                        submitted functions defined
 ✓ [9] Repeated make                          no unnecessary relinking
 ✓ [10] clean                                 command succeeded
 ✓ [11] clean — object files                  removed
 ✓ [12] clean — library                       preserved
 ✓ [13] fclean                                command succeeded
 ✓ [14] fclean — library                      removed
 ✓ [15] re                                    command succeeded
 ✓ [16] re — library                          rebuilt
 ✓ [17] all                                   command succeeded
 ✓ [18] all — library                         libft.a created
 ✓ [19] Library target                        libft.a created
 ✓ [20] Global variables                      none declared

 PASS  Makefile (20/20)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader libft.h
libft.h: OK!

Executing: nm -u libft.h (checking allowed functions: none)
libft.h: OK!

Executing: checking libft.h

Header validation
 ✓ [1] Standalone compilation
 ✓ [2] ft_isalpha prototype                   matches subject
 ✓ [3] ft_isdigit prototype                   matches subject
 ✓ [4] ft_isalnum prototype                   matches subject
 ✓ [5] ft_isascii prototype                   matches subject
 ✓ [6] ft_isprint prototype                   matches subject
 ✓ [7] ft_strlen prototype                    matches subject
 ✓ [8] ft_memset prototype                    matches subject
 ✓ [9] ft_bzero prototype                     matches subject
 ✓ [10] ft_memcpy prototype                   matches subject
 ✓ [11] ft_memmove prototype                  matches subject
 ✓ [12] ft_strlcpy prototype                  matches subject
 ✓ [13] ft_strlcat prototype                  matches subject
 ✓ [14] ft_toupper prototype                  matches subject
 ✓ [15] ft_tolower prototype                  matches subject
 ✓ [16] ft_strchr prototype                   matches subject
 ✓ [17] ft_strrchr prototype                  matches subject
 ✓ [18] ft_strncmp prototype                  matches subject
 ✓ [19] ft_memchr prototype                   matches subject
 ✓ [20] ft_memcmp prototype                   matches subject
 ✓ [21] ft_strnstr prototype                  matches subject
 ✓ [22] ft_atoi prototype                     matches subject
 ✓ [23] ft_calloc prototype                   matches subject
 ✓ [24] ft_strdup prototype                   matches subject
 ✓ [25] ft_substr prototype                   matches subject
 ✓ [26] ft_strjoin prototype                  matches subject
 ✓ [27] ft_strtrim prototype                  matches subject
 ✓ [28] ft_split prototype                    matches subject
 ✓ [29] ft_itoa prototype                     matches subject
 ✓ [30] ft_strmapi prototype                  matches subject
 ✓ [31] ft_striteri prototype                 matches subject
 ✓ [32] ft_putchar_fd prototype               matches subject
 ✓ [33] ft_putstr_fd prototype                matches subject
 ✓ [34] ft_putendl_fd prototype               matches subject
 ✓ [35] ft_putnbr_fd prototype                matches subject
 ✓ [36] ft_lstnew prototype                   matches subject
 ✓ [37] ft_lstadd_front prototype             matches subject
 ✓ [38] ft_lstsize prototype                  matches subject
 ✓ [39] ft_lstlast prototype                  matches subject
 ✓ [40] ft_lstadd_back prototype              matches subject
 ✓ [41] ft_lstdelone prototype                matches subject
 ✓ [42] ft_lstclear prototype                 matches subject
 ✓ [43] ft_lstiter prototype                  matches subject
 ✓ [44] ft_lstmap prototype                   matches subject
 ✓ [45] Prototype qualifiers                  no restrict

 PASS  libft.h (45/45)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_isalpha.c
ft_isalpha.c: OK!

Executing: nm -u ft_isalpha.c (checking allowed functions: none)
ft_isalpha.c: OK!

Executing: ft_isalpha_test

Character classification
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_isalpha (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_isdigit.c
ft_isdigit.c: OK!

Executing: nm -u ft_isdigit.c (checking allowed functions: none)
ft_isdigit.c: OK!

Executing: ft_isdigit_test

Character classification
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_isdigit (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_isalnum.c
ft_isalnum.c: OK!

Executing: nm -u ft_isalnum.c (checking allowed functions: none)
ft_isalnum.c: OK!

Executing: ft_isalnum_test

Character classification
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_isalnum (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_isascii.c
ft_isascii.c: OK!

Executing: nm -u ft_isascii.c (checking allowed functions: none)
ft_isascii.c: OK!

Executing: ft_isascii_test

Character classification
 ✓ [1] Integer range                          321 inputs (-20..300)

 PASS  ft_isascii (1/1)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_isprint.c
ft_isprint.c: OK!

Executing: nm -u ft_isprint.c (checking allowed functions: none)
ft_isprint.c: OK!

Executing: ft_isprint_test

Character classification
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_isprint (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strlen.c
ft_strlen.c: OK!

Executing: nm -u ft_strlen.c (checking allowed functions: none)
ft_strlen.c: OK!

Executing: ft_strlen_test

Functional tests
 ✓ [1] Empty string                           output 0
 ✓ [2] Single character                       output 1
 ✓ [3] String '   '                           output 3
 ✓ [4] String 'hello world'                   output 11
 ✓ [5] String 'test basic !'                  output 12
 ✓ [6] String 'the cake is ...' (19 chars     output 19
       total)
 ✓ [7] String '\t\n\r'                        output 3
 ✓ [8] String 'caf\xe9 na\xefve'              output 12
 ✓ [9] Long string — 4095 characters          output 4095
 ✓ [10] Long string — 4096 characters         output 4096

Boundary tests
 ✓ [11] 0-byte string at buffer start         output 0
 ✓ [12] 1-byte string at buffer end           output 1
 ✓ [13] 7-byte string starting 1 byte into    output 7
        buffer
 ✓ [14] 16-byte string at buffer end          output 16
 ✓ [15] 31-byte string starting 7 bytes into  output 31
        buffer
 ✓ [16] 63-byte string at buffer start        output 63
 ✓ [17] 63-byte string starting 1 byte into   output 63
        buffer
 ✓ [18] 63-byte string starting 2 bytes into  output 63
        buffer
 ✓ [19] 63-byte string starting 3 bytes into  output 63
        buffer
 ✓ [20] 63-byte string starting 4 bytes into  output 63
        buffer
 ✓ [21] 63-byte string starting 5 bytes into  output 63
        buffer
 ✓ [22] 63-byte string starting 6 bytes into  output 63
        buffer
 ✓ [23] 63-byte string starting 7 bytes into  output 63
        buffer
 ✓ [24] 127-byte string at buffer end         output 127
 ✓ [25] 257-byte string starting 31 bytes     output 257
        into buffer
 ✓ [26] 1024-byte string at buffer end        output 1024
 ✓ [27] 65536-byte string at buffer end       output 65536

 PASS  ft_strlen (27/27)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_memset.c
ft_memset.c: OK!

Executing: nm -u ft_memset.c (checking allowed functions: none)
ft_memset.c: OK!

Executing: ft_memset_test

Functional tests
 ✓ [1] Fills exactly len bytes from b,        returns the destination pointer
       leaving the rest untouched
 ✓ [2] Len of 0 writes nothing                returns the destination pointer
 ✓ [3] C is converted to unsigned char        returns the destination pointer
       (0x141 writes 0x41)
 ✓ [4] Filling the whole buffer with 0        returns the destination pointer

Boundary tests
 ✓ [5] 0 bytes at buffer start                fills only the requested bytes
 ✓ [6] 1 byte at buffer end                   fills only the requested bytes
 ✓ [7] 7 bytes starting 1 byte into buffer    fills only the requested bytes
 ✓ [8] 16 bytes at buffer end                 fills only the requested bytes
 ✓ [9] 31 bytes starting 7 bytes into buffer  fills only the requested bytes
 ✓ [10] 63 bytes at buffer start              fills only the requested bytes
 ✓ [11] 63 bytes starting 1 byte into buffer  fills only the requested bytes
 ✓ [12] 63 bytes starting 2 bytes into        fills only the requested bytes
        buffer
 ✓ [13] 63 bytes starting 3 bytes into        fills only the requested bytes
        buffer
 ✓ [14] 63 bytes starting 4 bytes into        fills only the requested bytes
        buffer
 ✓ [15] 63 bytes starting 5 bytes into        fills only the requested bytes
        buffer
 ✓ [16] 63 bytes starting 6 bytes into        fills only the requested bytes
        buffer
 ✓ [17] 63 bytes starting 7 bytes into        fills only the requested bytes
        buffer
 ✓ [18] 127 bytes at buffer end               fills only the requested bytes
 ✓ [19] 257 bytes starting 31 bytes into      fills only the requested bytes
        buffer
 ✓ [20] 1024 bytes at buffer end              fills only the requested bytes
 ✓ [21] 65536 bytes at buffer end             fills only the requested bytes
 ✓ [22] Checks every byte in a 983,040-byte buffer

 PASS  ft_memset (22/22)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_bzero.c
ft_bzero.c: OK!

Executing: nm -u ft_bzero.c (checking allowed functions: none)
ft_bzero.c: OK!

Executing: ft_bzero_test

Functional tests
 ✓ [1] Zeroes exactly n bytes from s, leaving the rest untouched
 ✓ [2] N of 0 writes nothing
 ✓ [3] Zeroing the whole buffer

Boundary tests
 ✓ [4] 0 bytes at buffer start                zeros only the requested bytes
 ✓ [5] 1 byte at buffer end                   zeros only the requested bytes
 ✓ [6] 7 bytes starting 1 byte into buffer    zeros only the requested bytes
 ✓ [7] 16 bytes at buffer end                 zeros only the requested bytes
 ✓ [8] 31 bytes starting 7 bytes into buffer  zeros only the requested bytes
 ✓ [9] 63 bytes at buffer start               zeros only the requested bytes
 ✓ [10] 63 bytes starting 1 byte into buffer  zeros only the requested bytes
 ✓ [11] 63 bytes starting 2 bytes into        zeros only the requested bytes
        buffer
 ✓ [12] 63 bytes starting 3 bytes into        zeros only the requested bytes
        buffer
 ✓ [13] 63 bytes starting 4 bytes into        zeros only the requested bytes
        buffer
 ✓ [14] 63 bytes starting 5 bytes into        zeros only the requested bytes
        buffer
 ✓ [15] 63 bytes starting 6 bytes into        zeros only the requested bytes
        buffer
 ✓ [16] 63 bytes starting 7 bytes into        zeros only the requested bytes
        buffer
 ✓ [17] 127 bytes at buffer end               zeros only the requested bytes
 ✓ [18] 257 bytes starting 31 bytes into      zeros only the requested bytes
        buffer
 ✓ [19] 1024 bytes at buffer end              zeros only the requested bytes
 ✓ [20] 65536 bytes at buffer end             zeros only the requested bytes
 ✓ [21] Checks every byte in a 983,040-byte buffer

 PASS  ft_bzero (21/21)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_memcpy.c
ft_memcpy.c: OK!

Executing: nm -u ft_memcpy.c (checking allowed functions: none)
ft_memcpy.c: OK!

Executing: ft_memcpy_test

Functional tests
 ✓ [1] Copying 16 bytes, including the NUL    returns the destination pointer
       at src[0]
 ✓ [2] Copying a 4-byte slice into the        returns the destination pointer
       middle of dst
 ✓ [3] N of 0 copies nothing                  returns the destination pointer

Boundary tests
 ✓ [4] 0 bytes at buffer start                copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [5] 1 byte at buffer end                   copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [6] 7 bytes starting 1 byte into buffer    copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [7] 16 bytes at buffer end                 copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [8] 31 bytes starting 7 bytes into buffer  copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [9] 63 bytes at buffer start               copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [10] 63 bytes starting 1 byte into buffer  copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [11] 63 bytes starting 2 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [12] 63 bytes starting 3 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [13] 63 bytes starting 4 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [14] 63 bytes starting 5 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [15] 63 bytes starting 6 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [16] 63 bytes starting 7 bytes into        copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [17] 127 bytes at buffer end               copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [18] 257 bytes starting 31 bytes into      copies every byte and leaves surrounding
        buffer                                memory unchanged
 ✓ [19] 1024 bytes at buffer end              copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [20] 65536 bytes at buffer end             copies every byte and leaves surrounding
                                              memory unchanged
 ✓ [21] Checks every byte in a 983,040-byte buffer

 PASS  ft_memcpy (21/21)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_memmove.c
ft_memmove.c: OK!

Executing: nm -u ft_memmove.c (checking allowed functions: none)
ft_memmove.c: OK!

Executing: ft_memmove_test

Functional tests
 ✓ [1] Overlap with dst > src (a naive        returns the destination pointer
       forward copy corrupts the tail)
 ✓ [2] Overlap with dst < src (a naive        returns the destination pointer
       backward copy corrupts it)
 ✓ [3] Dst == src leaves the buffer           returns the destination pointer
       unchanged
 ✓ [4] Len of 0 moves nothing                 returns the destination pointer

Boundary tests
 ✓ [5] 0 bytes at buffer start                copies correctly even when source and
                                              destination overlap
 ✓ [6] 1 byte at buffer end                   copies correctly even when source and
                                              destination overlap
 ✓ [7] 7 bytes starting 1 byte into buffer    copies correctly even when source and
                                              destination overlap
 ✓ [8] 16 bytes at buffer end                 copies correctly even when source and
                                              destination overlap
 ✓ [9] 31 bytes starting 7 bytes into buffer  copies correctly even when source and
                                              destination overlap
 ✓ [10] 63 bytes at buffer start              copies correctly even when source and
                                              destination overlap
 ✓ [11] 63 bytes starting 1 byte into buffer  copies correctly even when source and
                                              destination overlap
 ✓ [12] 63 bytes starting 2 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [13] 63 bytes starting 3 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [14] 63 bytes starting 4 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [15] 63 bytes starting 5 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [16] 63 bytes starting 6 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [17] 63 bytes starting 7 bytes into        copies correctly even when source and
        buffer                                destination overlap
 ✓ [18] 127 bytes at buffer end               copies correctly even when source and
                                              destination overlap
 ✓ [19] 257 bytes starting 31 bytes into      copies correctly even when source and
        buffer                                destination overlap
 ✓ [20] 1024 bytes at buffer end              copies correctly even when source and
                                              destination overlap
 ✓ [21] 65536 bytes at buffer end             copies correctly even when source and
                                              destination overlap
 ✓ [22] Checks every byte in a 134,217,728-byte buffer

 PASS  ft_memmove (22/22)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strlcpy.c
ft_strlcpy.c: OK!

Executing: nm -u ft_strlcpy.c (checking allowed functions: none)
ft_strlcpy.c: OK!

Executing: ft_strlcpy_test

Functional tests
 ✓ [1] An empty source                        output ''; return 0; other bytes unchanged
 ✓ [2] Truncation still returns the full      output 'he'; return 5; other bytes unchanged
       source length
 ✓ [3] Dstsize of 1 writes only the           output ''; return 5; other bytes unchanged
       terminator
 ✓ [4] A copy that fits                       output 'hello'; return 5; other bytes
                                              unchanged
 ✓ [5] The terminator lands right after the   output 'ab'; return 2; other bytes unchanged
       copy, not at the old end
 ✓ [6] Dstsize of 0 leaves dst untouched and  output 'abcdefg'; return 5; other bytes
       returns srclen                         unchanged

Boundary tests
 ✓ [7] 0 bytes at buffer start                handles small buffers and returns the full
                                              source length
 ✓ [8] 1 byte at buffer end                   handles small buffers and returns the full
                                              source length
 ✓ [9] 7 bytes starting 1 byte into buffer    handles small buffers and returns the full
                                              source length
 ✓ [10] 16 bytes at buffer end                handles small buffers and returns the full
                                              source length
 ✓ [11] 31 bytes starting 7 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [12] 63 bytes at buffer start              handles small buffers and returns the full
                                              source length
 ✓ [13] 63 bytes starting 1 byte into buffer  handles small buffers and returns the full
                                              source length
 ✓ [14] 63 bytes starting 2 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [15] 63 bytes starting 3 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [16] 63 bytes starting 4 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [17] 63 bytes starting 5 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [18] 63 bytes starting 6 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [19] 63 bytes starting 7 bytes into        handles small buffers and returns the full
        buffer                                source length
 ✓ [20] 127 bytes at buffer end               handles small buffers and returns the full
                                              source length
 ✓ [21] 257 bytes starting 31 bytes into      handles small buffers and returns the full
        buffer                                source length
 ✓ [22] 1024 bytes at buffer end              handles small buffers and returns the full
                                              source length
 ✓ [23] 65536 bytes at buffer end             handles small buffers and returns the full
                                              source length

 PASS  ft_strlcpy (23/23)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strlcat.c
ft_strlcat.c: OK!

Executing: nm -u ft_strlcat.c (checking allowed functions: none)
ft_strlcat.c: OK!

Executing: ft_strlcat_test

Functional tests
 ✓ [1] An empty source                        output 'ab'; return 2; other bytes unchanged
 ✓ [2] Appending to an empty dst behaves      output 'abc'; return 3; other bytes unchanged
       like a copy
 ✓ [3] Dstsize of 0 returns srclen and        output 'ab'; return 2; other bytes unchanged
       touches nothing
 ✓ [4] An append that fits                    output 'abcd'; return 4; other bytes unchanged
 ✓ [5] Dstsize equal to the existing length   output 'abc'; return 5; other bytes unchanged
       appends nothing
 ✓ [6] Truncation still returns the length    output 'abcd'; return 6; other bytes unchanged
       it tried to build
 ✓ [7] Dstsize smaller than dst: returns      output 'abcde'; return 4; other bytes
       dstsize + srclen, dst untouched        unchanged

Boundary tests
 ✓ [8] 0 bytes at buffer start                handles full buffers without reading or
                                              writing past the limit
 ✓ [9] 1 byte at buffer end                   handles full buffers without reading or
                                              writing past the limit
 ✓ [10] 7 bytes starting 1 byte into buffer   handles full buffers without reading or
                                              writing past the limit
 ✓ [11] 16 bytes at buffer end                handles full buffers without reading or
                                              writing past the limit
 ✓ [12] 31 bytes starting 7 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [13] 63 bytes at buffer start              handles full buffers without reading or
                                              writing past the limit
 ✓ [14] 63 bytes starting 1 byte into buffer  handles full buffers without reading or
                                              writing past the limit
 ✓ [15] 63 bytes starting 2 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [16] 63 bytes starting 3 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [17] 63 bytes starting 4 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [18] 63 bytes starting 5 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [19] 63 bytes starting 6 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [20] 63 bytes starting 7 bytes into        handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [21] 127 bytes at buffer end               handles full buffers without reading or
                                              writing past the limit
 ✓ [22] 257 bytes starting 31 bytes into      handles full buffers without reading or
        buffer                                writing past the limit
 ✓ [23] 1024 bytes at buffer end              handles full buffers without reading or
                                              writing past the limit
 ✓ [24] 65536 bytes at buffer end             handles full buffers without reading or
                                              writing past the limit

 PASS  ft_strlcat (24/24)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_toupper.c
ft_toupper.c: OK!

Executing: nm -u ft_toupper.c (checking allowed functions: none)
ft_toupper.c: OK!

Executing: ft_toupper_test

Character conversion
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_toupper (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_tolower.c
ft_tolower.c: OK!

Executing: nm -u ft_tolower.c (checking allowed functions: none)
ft_tolower.c: OK!

Executing: ft_tolower_test

Character conversion
 ✓ [1] ASCII range                            128 inputs (0..127)
 ✓ [2] EOF and unsigned char range            257 inputs (EOF and 0..255)

 PASS  ft_tolower (2/2)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strchr.c
ft_strchr.c: OK!

Executing: nm -u ft_strchr.c (checking allowed functions: none)
ft_strchr.c: OK!

Executing: ft_strchr_test

Functional tests
 ✓ [1] The empty string still has a           output pointer at byte 0
       terminator to find
 ✓ [2] String 'teste', byte 0                 output pointer at byte 5
 ✓ [3] Searching for '\0' returns a pointer   output pointer at byte 13
       to the terminator
 ✓ [4] '!' as the last character              output pointer at byte 12
 ✓ [5] 'H' at the very start                  output pointer at byte 0
 ✓ [6] No match in the empty string           output NULL
 ✓ [7] String 'teste', byte 97                output NULL
 ✓ [8] String 'teste', byte 101               output pointer at byte 1
 ✓ [9] Returns the FIRST 'l', not a later     output pointer at byte 2
       one
 ✓ [10] String 'teste', byte 116              output pointer at byte 0
 ✓ [11] A character that is absent returns    output NULL
        NULL
 ✓ [12] String 'teste', byte 357              output pointer at byte 1
 ✓ [13] C is converted to char (364 & 0xff    output pointer at byte 2
        is 'l')
 ✓ [14] String 'teste', byte 1024             output pointer at byte 5
 ✓ [15] String '\xe9x\xe9', byte 0            output pointer at byte 5
 ✓ [16] String '\xe9x\xe9', byte -87          output pointer at byte 1
 ✓ [17] String '\xe9x\xe9', byte 120          output pointer at byte 2
 ✓ [18] String '\xe9x\xe9', byte 169          output pointer at byte 1
 ✓ [19] String '\xe9x\xe9', byte 195          output pointer at byte 0
 ✓ [20] String '\xe9x\xe9', byte 425          output pointer at byte 1
 ✓ [21] String '\xe9x\xe9', byte 451          output pointer at byte 0

Boundary tests
 ✓ [22] 0 bytes at buffer start               finds the first character or the ending zero
                                              byte
 ✓ [23] 1 byte at buffer end                  finds the first character or the ending zero
                                              byte
 ✓ [24] 7 bytes starting 1 byte into buffer   finds the first character or the ending zero
                                              byte
 ✓ [25] 16 bytes at buffer end                finds the first character or the ending zero
                                              byte
 ✓ [26] 31 bytes starting 7 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [27] 63 bytes at buffer start              finds the first character or the ending zero
                                              byte
 ✓ [28] 63 bytes starting 1 byte into buffer  finds the first character or the ending zero
                                              byte
 ✓ [29] 63 bytes starting 2 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [30] 63 bytes starting 3 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [31] 63 bytes starting 4 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [32] 63 bytes starting 5 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [33] 63 bytes starting 6 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [34] 63 bytes starting 7 bytes into        finds the first character or the ending zero
        buffer                                byte
 ✓ [35] 127 bytes at buffer end               finds the first character or the ending zero
                                              byte
 ✓ [36] 257 bytes starting 31 bytes into      finds the first character or the ending zero
        buffer                                byte
 ✓ [37] 1024 bytes at buffer end              finds the first character or the ending zero
                                              byte
 ✓ [38] 65536 bytes at buffer end             finds the first character or the ending zero
                                              byte

 PASS  ft_strchr (38/38)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strrchr.c
ft_strrchr.c: OK!

Executing: nm -u ft_strrchr.c (checking allowed functions: none)
ft_strrchr.c: OK!

Executing: ft_strrchr_test

Functional tests
 ✓ [1] The empty string still has a           output pointer at byte 0
       terminator to find
 ✓ [2] String 'teste', byte 0                 output pointer at byte 5
 ✓ [3] Searching for '\0' returns a pointer   output pointer at byte 13
       to the terminator
 ✓ [4] A character occurring only at index 0  output pointer at byte 0
 ✓ [5] String 'teste', byte 101               output pointer at byte 4
 ✓ [6] String 'pepe y cparl...' (14 chars     output pointer at byte 7
       total), byte 99
 ✓ [7] Returns the LAST 'l', not the first    output pointer at byte 10
 ✓ [8] Returns the last 'o'                   output pointer at byte 8
 ✓ [9] String 'teste', byte 120               output NULL
 ✓ [10] String 'xteste', byte 120             output pointer at byte 0
 ✓ [11] A character that is absent returns    output NULL
        NULL
 ✓ [12] C is converted to char (364 & 0xff    output pointer at byte 10
        is 'l')
 ✓ [13] String 'teste', byte 1024             output pointer at byte 5
 ✓ [14] String 'teste', byte 1125             output pointer at byte 4
 ✓ [15] String '\xe9x\xe9', byte 0            output pointer at byte 5
 ✓ [16] String '\xe9x\xe9', byte -87          output pointer at byte 4
 ✓ [17] String '\xe9x\xe9', byte 120          output pointer at byte 2
 ✓ [18] String '\xe9x\xe9', byte 169          output pointer at byte 4
 ✓ [19] String '\xe9x\xe9', byte 195          output pointer at byte 3
 ✓ [20] String '\xe9x\xe9', byte 425          output pointer at byte 4
 ✓ [21] String '\xe9x\xe9', byte 451          output pointer at byte 3

Boundary tests
 ✓ [22] 0 bytes at buffer start               finds the last character or the ending zero
                                              byte
 ✓ [23] 1 byte at buffer end                  finds the last character or the ending zero
                                              byte
 ✓ [24] 7 bytes starting 1 byte into buffer   finds the last character or the ending zero
                                              byte
 ✓ [25] 16 bytes at buffer end                finds the last character or the ending zero
                                              byte
 ✓ [26] 31 bytes starting 7 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [27] 63 bytes at buffer start              finds the last character or the ending zero
                                              byte
 ✓ [28] 63 bytes starting 1 byte into buffer  finds the last character or the ending zero
                                              byte
 ✓ [29] 63 bytes starting 2 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [30] 63 bytes starting 3 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [31] 63 bytes starting 4 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [32] 63 bytes starting 5 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [33] 63 bytes starting 6 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [34] 63 bytes starting 7 bytes into        finds the last character or the ending zero
        buffer                                byte
 ✓ [35] 127 bytes at buffer end               finds the last character or the ending zero
                                              byte
 ✓ [36] 257 bytes starting 31 bytes into      finds the last character or the ending zero
        buffer                                byte
 ✓ [37] 1024 bytes at buffer end              finds the last character or the ending zero
                                              byte
 ✓ [38] 65536 bytes at buffer end             finds the last character or the ending zero
                                              byte

 PASS  ft_strrchr (38/38)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strncmp.c
ft_strncmp.c: OK!

Executing: nm -u ft_strncmp.c (checking allowed functions: none)
ft_strncmp.c: OK!

Executing: ft_strncmp_test

Functional tests
 ✓ [1] '' / '', limit 0                       output 0 (equal)
 ✓ [2] '' / '', limit 1                       output 0 (equal)
 ✓ [3] The empty string is smaller            output negative (first input is smaller)
 ✓ [4] '' / '', limit 2                       output 0 (equal)
 ✓ [5] 'test' / '', limit 0                   output 0 (equal)
 ✓ [6] '' / 'test', limit 0                   output 0 (equal)
 ✓ [7] Two empty strings compare equal        output 0 (equal)
 ✓ [8] 'test' / '', limit 1                   output positive (first input is greater)
 ✓ [9] '' / 'test', limit 1                   output negative (first input is smaller)
 ✓ [10] N of 0 always compares equal          output 0 (equal)
 ✓ [11] '' / '', limit 6                      output 0 (equal)
 ✓ [12] 'test' / '', limit 2                  output positive (first input is greater)
 ✓ [13] '' / 'test', limit 2                  output negative (first input is smaller)
 ✓ [14] '' / '', limit 7                      output 0 (equal)
 ✓ [15] N stops the comparison before the     output 0 (equal)
        difference
 ✓ [16] Equal strings                         output 0 (equal)
 ✓ [17] S1 smaller at the last compared byte  output negative (first input is smaller)
 ✓ [18] S1 greater at the last compared byte  output positive (first input is greater)
 ✓ [19] 'test' / '', limit 5                  output positive (first input is greater)
 ✓ [20] '' / 'test', limit 5                  output negative (first input is smaller)
 ✓ [21] 'teste' / 'test', limit 0             output 0 (equal)
 ✓ [22] 'test' / 'teste', limit 0             output 0 (equal)
 ✓ [23] 'test' / '', limit 6                  output positive (first input is greater)
 ✓ [24] '' / 'test', limit 6                  output negative (first input is smaller)
 ✓ [25] 'teste' / 'teste', limit 0            output 0 (equal)
 ✓ [26] 'teste' / 'test', limit 1             output 0 (equal)
 ✓ [27] 'test' / 'teste', limit 1             output 0 (equal)
 ✓ [28] 'test' / '', limit 7                  output positive (first input is greater)
 ✓ [29] '' / 'test', limit 7                  output negative (first input is smaller)
 ✓ [30] 'teste' / 'teste', limit 1            output 0 (equal)
 ✓ [31] 'teste' / 'testex', limit 0           output 0 (equal)
 ✓ [32] 'teste' / 'test', limit 2             output 0 (equal)
 ✓ [33] 'test' / 'teste', limit 2             output 0 (equal)
 ✓ [34] 'teste' / 'teste', limit 2            output 0 (equal)
 ✓ [35] 'teste' / 'testex', limit 1           output 0 (equal)
 ✓ [36] 'teste' / 'testex', limit 2           output 0 (equal)
 ✓ [37] 'teste' / 'test', limit 5             output positive (first input is greater)
 ✓ [38] 'test' / 'teste', limit 5             output negative (first input is smaller)
 ✓ [39] A prefix is smaller than the longer   output negative (first input is smaller)
        string
 ✓ [40] Comparison stops at s2's terminator   output positive (first input is greater)
        rather than running past it
 ✓ [41] 'teste' / 'teste', limit 5            output 0 (equal)
 ✓ [42] 'teste' / 'test', limit 6             output positive (first input is greater)
 ✓ [43] 'test' / 'teste', limit 6             output negative (first input is smaller)
 ✓ [44] 'teste' / 'teste', limit 6            output 0 (equal)
 ✓ [45] 'teste' / 'testex', limit 5           output 0 (equal)
 ✓ [46] 'teste' / 'test', limit 7             output positive (first input is greater)
 ✓ [47] 'test' / 'teste', limit 7             output negative (first input is smaller)
 ✓ [48] 'teste' / 'teste', limit 7            output 0 (equal)
 ✓ [49] 'teste' / 'testex', limit 6           output negative (first input is smaller)
 ✓ [50] 'teste' / 'testex', limit 7           output negative (first input is smaller)
 ✓ [51] 'Tripouille' / 'TriPouille', limit 0  output 0 (equal)
 ✓ [52] 'Tripouille' / 'TripouillE', limit 0  output 0 (equal)
 ✓ [53] 'Tripouille' / 'TriPouille', limit 1  output 0 (equal)
 ✓ [54] 'Tripouille' / 'TripouillE', limit 1  output 0 (equal)
 ✓ [55] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        0
 ✓ [56] 'Tripouille' / 'TriPouille', limit 2  output 0 (equal)
 ✓ [57] 'Tripouille' / 'TripouillE', limit 2  output 0 (equal)
 ✓ [58] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        1
 ✓ [59] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        2
 ✓ [60] 'Tripouille' / 'TriPouille', limit 5  output positive (first input is greater)
 ✓ [61] 'Tripouille' / 'TripouillE', limit 5  output 0 (equal)
 ✓ [62] 'Tripouille' / 'TriPouille', limit 6  output positive (first input is greater)
 ✓ [63] 'Tripouille' / 'TripouillE', limit 6  output 0 (equal)
 ✓ [64] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        5
 ✓ [65] 'Tripouille' / 'TriPouille', limit 7  output positive (first input is greater)
 ✓ [66] 'Tripouille' / 'TripouillE', limit 7  output 0 (equal)
 ✓ [67] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        6
 ✓ [68] 'Tripouille' / 'TripouilleX', limit   output 0 (equal)
        7
 ✓ [69] '' / '', limit 42                     output 0 (equal)
 ✓ [70] 'test' / '', limit 42                 output positive (first input is greater)
 ✓ [71] '' / 'test', limit 42                 output negative (first input is smaller)
 ✓ [72] 'teste' / 'test', limit 42            output positive (first input is greater)
 ✓ [73] 'test' / 'teste', limit 42            output negative (first input is smaller)
 ✓ [74] 'teste' / 'teste', limit 42           output 0 (equal)
 ✓ [75] 'teste' / 'testex', limit 42          output negative (first input is smaller)
 ✓ [76] 'Tripouille' / 'TriPouille', limit    output positive (first input is greater)
        42
 ✓ [77] 'Tripouille' / 'TripouillE', limit    output positive (first input is greater)
        42
 ✓ [78] 'Tripouille' / 'TripouilleX', limit   output negative (first input is smaller)
        42
 ✓ [79] Bytes compare as unsigned char, so    output positive (first input is greater)
        0x80 is greater than 0x01
 ✓ [80] '' / '', limit -1                     output 0 (equal)
 ✓ [81] 'test' / '', limit -1                 output positive (first input is greater)
 ✓ [82] '' / 'test', limit -1                 output negative (first input is smaller)
 ✓ [83] 'teste' / 'test', limit -1            output positive (first input is greater)
 ✓ [84] 'test' / 'teste', limit -1            output negative (first input is smaller)
 ✓ [85] 'teste' / 'teste', limit -1           output 0 (equal)
 ✓ [86] 'teste' / 'testex', limit -1          output negative (first input is smaller)
 ✓ [87] 'Tripouille' / 'TriPouille', limit    output positive (first input is greater)
        -1
 ✓ [88] 'Tripouille' / 'TripouillE', limit    output positive (first input is greater)
        -1
 ✓ [89] 'Tripouille' / 'TripouilleX', limit   output negative (first input is smaller)
        -1

Boundary tests
 ✓ [90] 0 bytes at buffer start               compares up to the limit and stops at the
                                              ending zero byte
 ✓ [91] 1 byte at buffer end                  compares up to the limit and stops at the
                                              ending zero byte
 ✓ [92] 7 bytes starting 1 byte into buffer   compares up to the limit and stops at the
                                              ending zero byte
 ✓ [93] 16 bytes at buffer end                compares up to the limit and stops at the
                                              ending zero byte
 ✓ [94] 31 bytes starting 7 bytes into        compares up to the limit and stops at the
        buffer                                ending zero byte
 ✓ [95] 63 bytes at buffer start              compares up to the limit and stops at the
                                              ending zero byte
 ✓ [96] 63 bytes starting 1 byte into buffer  compares up to the limit and stops at the
                                              ending zero byte
 ✓ [97] 63 bytes starting 2 bytes into        compares up to the limit and stops at the
        buffer                                ending zero byte
 ✓ [98] 63 bytes starting 3 bytes into        compares up to the limit and stops at the
        buffer                                ending zero byte
 ✓ [99] 63 bytes starting 4 bytes into        compares up to the limit and stops at the
        buffer                                ending zero byte
 ✓ [100] 63 bytes starting 5 bytes into       compares up to the limit and stops at the
         buffer                               ending zero byte
 ✓ [101] 63 bytes starting 6 bytes into       compares up to the limit and stops at the
         buffer                               ending zero byte
 ✓ [102] 63 bytes starting 7 bytes into       compares up to the limit and stops at the
         buffer                               ending zero byte
 ✓ [103] 127 bytes at buffer end              compares up to the limit and stops at the
                                              ending zero byte
 ✓ [104] 257 bytes starting 31 bytes into     compares up to the limit and stops at the
         buffer                               ending zero byte
 ✓ [105] 1024 bytes at buffer end             compares up to the limit and stops at the
                                              ending zero byte
 ✓ [106] 65536 bytes at buffer end            compares up to the limit and stops at the
                                              ending zero byte

 PASS  ft_strncmp (106/106)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_memchr.c
ft_memchr.c: OK!

Executing: nm -u ft_memchr.c (checking allowed functions: none)
ft_memchr.c: OK!

Executing: ft_memchr_test

Functional tests
 ✓ [1] A byte present once                    output pointer at byte 3
 ✓ [2] Searching for 0x00, which must be      output pointer at byte 2
       found not stopped at
 ✓ [3] Returns the FIRST match, not a later   output pointer at byte 1
       one
 ✓ [4] A match beyond n is not found          output NULL
 ✓ [5] A byte that is absent returns NULL     output NULL
 ✓ [6] A byte above 0x7f, compared as         output pointer at byte 5
       unsigned char
 ✓ [7] C is converted to unsigned char        output pointer at byte 1
       (0x341 matches 0x41)
 ✓ [8] N of 0 always returns NULL             output NULL

Boundary tests
 ✓ [9] 0 bytes at buffer start                finds the first matching byte, including
                                              values above 127
 ✓ [10] 1 byte at buffer end                  finds the first matching byte, including
                                              values above 127
 ✓ [11] 7 bytes starting 1 byte into buffer   finds the first matching byte, including
                                              values above 127
 ✓ [12] 16 bytes at buffer end                finds the first matching byte, including
                                              values above 127
 ✓ [13] 31 bytes starting 7 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [14] 63 bytes at buffer start              finds the first matching byte, including
                                              values above 127
 ✓ [15] 63 bytes starting 1 byte into buffer  finds the first matching byte, including
                                              values above 127
 ✓ [16] 63 bytes starting 2 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [17] 63 bytes starting 3 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [18] 63 bytes starting 4 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [19] 63 bytes starting 5 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [20] 63 bytes starting 6 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [21] 63 bytes starting 7 bytes into        finds the first matching byte, including
        buffer                                values above 127
 ✓ [22] 127 bytes at buffer end               finds the first matching byte, including
                                              values above 127
 ✓ [23] 257 bytes starting 31 bytes into      finds the first matching byte, including
        buffer                                values above 127
 ✓ [24] 1024 bytes at buffer end              finds the first matching byte, including
                                              values above 127
 ✓ [25] 65536 bytes at buffer end             finds the first matching byte, including
                                              values above 127

 PASS  ft_memchr (25/25)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_memcmp.c
ft_memcmp.c: OK!

Executing: nm -u ft_memcmp.c (checking allowed functions: none)
ft_memcmp.c: OK!

Executing: ft_memcmp_test

Functional tests
 ✓ [1] Identical buffers compare equal        output 0 (equal)
 ✓ [2] S1 greater at the first differing      output positive (first input is greater)
       byte
 ✓ [3] S1 smaller at the first differing      output negative (first input is smaller)
       byte
 ✓ [4] 0x80 vs 0x01 - bytes compare as        output positive (first input is greater)
       unsigned char, so this is positive
 ✓ [5] A difference in the final byte is      output negative (first input is smaller)
       still found
 ✓ [6] N of 0 compares equal                  output 0 (equal)
 ✓ [7] N of 0 compares equal even when byte   output 0 (equal)
       0 differs

Boundary tests
 ✓ [8] 0 bytes at buffer start                compares bytes correctly, including values
                                              above 127
 ✓ [9] 1 byte at buffer end                   compares bytes correctly, including values
                                              above 127
 ✓ [10] 7 bytes starting 1 byte into buffer   compares bytes correctly, including values
                                              above 127
 ✓ [11] 16 bytes at buffer end                compares bytes correctly, including values
                                              above 127
 ✓ [12] 31 bytes starting 7 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [13] 63 bytes at buffer start              compares bytes correctly, including values
                                              above 127
 ✓ [14] 63 bytes starting 1 byte into buffer  compares bytes correctly, including values
                                              above 127
 ✓ [15] 63 bytes starting 2 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [16] 63 bytes starting 3 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [17] 63 bytes starting 4 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [18] 63 bytes starting 5 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [19] 63 bytes starting 6 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [20] 63 bytes starting 7 bytes into        compares bytes correctly, including values
        buffer                                above 127
 ✓ [21] 127 bytes at buffer end               compares bytes correctly, including values
                                              above 127
 ✓ [22] 257 bytes starting 31 bytes into      compares bytes correctly, including values
        buffer                                above 127
 ✓ [23] 1024 bytes at buffer end              compares bytes correctly, including values
                                              above 127
 ✓ [24] 65536 bytes at buffer end             compares bytes correctly, including values
                                              above 127

 PASS  ft_memcmp (24/24)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strnstr.c
ft_strnstr.c: OK!

Executing: nm -u ft_strnstr.c (checking allowed functions: none)
ft_strnstr.c: OK!

Executing: ft_strnstr_test

Functional tests
 ✓ [1] '' / '', limit 0                       output pointer at byte 0
 ✓ [2] '' / '', limit 1                       output pointer at byte 0
 ✓ [3] '1' / 'a', limit 0                     output NULL
 ✓ [4] '1' / 'a', limit 1                     output NULL
 ✓ [5] '' / '', limit 2                       output pointer at byte 0
 ✓ [6] '' / '', limit 3                       output pointer at byte 0
 ✓ [7] '22' / 'b', limit 0                    output NULL
 ✓ [8] '' / '', limit 4                       output pointer at byte 0
 ✓ [9] '1' / 'a', limit 2                     output NULL
 ✓ [10] '22' / 'b', limit 1                   output NULL
 ✓ [11] An empty needle matches an empty      output pointer at byte 0
        haystack
 ✓ [12] '' / 'teste', limit 0                 output NULL
 ✓ [13] 'teste' / '', limit 0                 output pointer at byte 0
 ✓ [14] '1' / 'a', limit 3                    output NULL
 ✓ [15] '22' / 'b', limit 2                   output NULL
 ✓ [16] No match in an empty haystack         output NULL
 ✓ [17] '' / 'teste', limit 1                 output NULL
 ✓ [18] 'teste' / '', limit 1                 output pointer at byte 0
 ✓ [19] 'aaxx' / 'xx', limit 0                output NULL
 ✓ [20] '1' / 'a', limit 4                    output NULL
 ✓ [21] '22' / 'b', limit 3                   output NULL
 ✓ [22] '' / 'teste', limit 2                 output NULL
 ✓ [23] 'teste' / '', limit 2                 output pointer at byte 0
 ✓ [24] 'aaxx' / 'xx', limit 1                output NULL
 ✓ [25] '1' / 'a', limit 5                    output NULL
 ✓ [26] '22' / 'b', limit 4                   output NULL
 ✓ [27] '' / '', limit 8                      output pointer at byte 0
 ✓ [28] '' / 'teste', limit 3                 output NULL
 ✓ [29] 'teste' / '', limit 3                 output pointer at byte 0
 ✓ [30] 'aaxx' / 'xx', limit 2                output NULL
 ✓ [31] '22' / 'b', limit 5                   output NULL
 ✓ [32] '' / '', limit 9                      output pointer at byte 0
 ✓ [33] '' / 'teste', limit 4                 output NULL
 ✓ [34] 'teste' / '', limit 4                 output pointer at byte 0
 ✓ [35] 'abc' / 'abcdef', limit 0             output NULL
 ✓ [36] 'aaxx' / 'xx', limit 3                output NULL
 ✓ [37] '' / 'teste', limit 5                 output NULL
 ✓ [38] 'teste' / '', limit 5                 output pointer at byte 0
 ✓ [39] 'abc' / 'abcdef', limit 1             output NULL
 ✓ [40] 'aaxx' / 'xx', limit 4                output pointer at byte 2
 ✓ [41] '1' / 'a', limit 8                    output NULL
 ✓ [42] 'abcdefgh' / 'abc', limit 0           output NULL
 ✓ [43] 'abc' / 'abcdef', limit 2             output NULL
 ✓ [44] 'aaxx' / 'xx', limit 5                output pointer at byte 2
 ✓ [45] '1' / 'a', limit 9                    output NULL
 ✓ [46] '22' / 'b', limit 8                   output NULL
 ✓ [47] 'abcdefgh' / 'abc', limit 1           output NULL
 ✓ [48] 'abc' / 'abcdef', limit 3             output NULL
 ✓ [49] '22' / 'b', limit 9                   output NULL
 ✓ [50] '' / 'teste', limit 8                 output NULL
 ✓ [51] 'teste' / '', limit 8                 output pointer at byte 0
 ✓ [52] 'abcdefgh' / 'abc', limit 2           output NULL
 ✓ [53] 'abc' / 'abcdef', limit 4             output NULL
 ✓ [54] 'aaabcabcd' / 'aabc', limit 0         output NULL
 ✓ [55] 'aaabcabcd' / 'abcd', limit 0         output NULL
 ✓ [56] '' / 'teste', limit 9                 output NULL
 ✓ [57] 'teste' / '', limit 9                 output pointer at byte 0
 ✓ [58] 'abcdefgh' / 'abc', limit 3           output pointer at byte 0
 ✓ [59] 'abc' / 'abcdef', limit 5             output NULL
 ✓ [60] 'aaxx' / 'xx', limit 8                output pointer at byte 2
 ✓ [61] 'aaabcabcd' / 'aabc', limit 1         output NULL
 ✓ [62] 'aaabcabcd' / 'abcd', limit 1         output NULL
 ✓ [63] 'abcdefgh' / 'abc', limit 4           output pointer at byte 0
 ✓ [64] 'aaxx' / 'xx', limit 9                output pointer at byte 2
 ✓ [65] 'aaabcabcd' / 'aabc', limit 2         output NULL
 ✓ [66] 'aaabcabcd' / 'abcd', limit 2         output NULL
 ✓ [67] 'abcdefgh' / 'abc', limit 5           output pointer at byte 0
 ✓ [68] 'aaabcabcd' / 'aabc', limit 3         output NULL
 ✓ [69] 'aaabcabcd' / 'abcd', limit 3         output NULL
 ✓ [70] 'ababababac' / 'ababac', limit 0      output NULL
 ✓ [71] 'abc' / 'abcdef', limit 8             output NULL
 ✓ [72] 'aaabcabcd' / 'aabc', limit 4         output NULL
 ✓ [73] 'aaabcabcd' / 'abcd', limit 4         output NULL
 ✓ [74] 'ababababac' / 'ababac', limit 1      output NULL
 ✓ [75] 'abc' / 'abcdef', limit 9             output NULL
 ✓ [76] 'aaabcabcd' / 'aabc', limit 5         output pointer at byte 1
 ✓ [77] 'aaabcabcd' / 'abcd', limit 5         output NULL
 ✓ [78] 'ababababac' / 'ababac', limit 2      output NULL
 ✓ [79] 'abcdefgh' / 'abc', limit 8           output pointer at byte 0
 ✓ [80] 'ababababac' / 'ababac', limit 3      output NULL
 ✓ [81] 'abcdefgh' / 'abc', limit 9           output pointer at byte 0
 ✓ [82] 'ababababac' / 'ababac', limit 4      output NULL
 ✓ [83] 'aaabcabcd' / 'aabc', limit 8         output pointer at byte 1
 ✓ [84] 'aaabcabcd' / 'abcd', limit 8         output NULL
 ✓ [85] 'ababababac' / 'ababac', limit 5      output NULL
 ✓ [86] 'aaabcabcd' / 'aabc', limit 9         output pointer at byte 1
 ✓ [87] 'aaabcabcd' / 'abcd', limit 9         output pointer at byte 5
 ✓ [88] 'ababababac' / 'ababac', limit 8      output NULL
 ✓ [89] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 0
 ✓ [90] 'ababababac' / 'ababac', limit 9      output NULL
 ✓ [91] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 1
 ✓ [92] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 2
 ✓ [93] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 3
 ✓ [94] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 4
 ✓ [95] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 5
 ✓ [96] Len of 0 finds nothing, not even at   output NULL
        offset 0
 ✓ [97] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 8
 ✓ [98] 'MZIRIBMZIRIB...' (15 chars total) /  output NULL
        'MZIRIBMZP', limit 9
 ✓ [99] Len stops the search early            output NULL
 ✓ [100] An empty needle returns the          output pointer at byte 0
         haystack itself
 ✓ [101] A match starting inside len but      output NULL
         running past it does not count
 ✓ [102] An absent needle returns NULL        output NULL
 ✓ [103] A needle at the very end             output pointer at byte 22
 ✓ [104] A needle present once                output pointer at byte 6
 ✓ [105] A needle at offset 0                 output pointer at byte 0
 ✓ [106] '' / '', limit -1                    output pointer at byte 0
 ✓ [107] '1' / 'a', limit -1                  output NULL
 ✓ [108] '22' / 'b', limit -1                 output NULL
 ✓ [109] '' / 'teste', limit -1               output NULL
 ✓ [110] 'teste' / '', limit -1               output pointer at byte 0
 ✓ [111] 'aaxx' / 'xx', limit -1              output pointer at byte 2
 ✓ [112] 'abc' / 'abcdef', limit -1           output NULL
 ✓ [113] 'abcdefgh' / 'abc', limit -1         output pointer at byte 0
 ✓ [114] 'aaabcabcd' / 'aabc', limit -1       output pointer at byte 1
 ✓ [115] 'aaabcabcd' / 'abcd', limit -1       output pointer at byte 5
 ✓ [116] 'ababababac' / 'ababac', limit -1    output pointer at byte 4
 ✓ [117] 'MZIRIBMZIRIB...' (15 chars total)   output pointer at byte 6
         / 'MZIRIBMZP', limit -1

Boundary tests
 ✓ [118] 0 bytes at buffer start              finds the first substring within the requested
                                              limit
 ✓ [119] 1 byte at buffer end                 finds the first substring within the requested
                                              limit
 ✓ [120] 7 bytes starting 1 byte into buffer  finds the first substring within the requested
                                              limit
 ✓ [121] 16 bytes at buffer end               finds the first substring within the requested
                                              limit
 ✓ [122] 31 bytes starting 7 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [123] 63 bytes at buffer start             finds the first substring within the requested
                                              limit
 ✓ [124] 63 bytes starting 1 byte into        finds the first substring within the requested
         buffer                               limit
 ✓ [125] 63 bytes starting 2 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [126] 63 bytes starting 3 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [127] 63 bytes starting 4 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [128] 63 bytes starting 5 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [129] 63 bytes starting 6 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [130] 63 bytes starting 7 bytes into       finds the first substring within the requested
         buffer                               limit
 ✓ [131] 127 bytes at buffer end              finds the first substring within the requested
                                              limit
 ✓ [132] 257 bytes starting 31 bytes into     finds the first substring within the requested
         buffer                               limit
 ✓ [133] 1024 bytes at buffer end             finds the first substring within the requested
                                              limit
 ✓ [134] 65536 bytes at buffer end            finds the first substring within the requested
                                              limit

 PASS  ft_strnstr (134/134)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_atoi.c
ft_atoi.c: OK!

Executing: nm -u ft_atoi.c (checking allowed functions: none)
ft_atoi.c: OK!

Executing: ft_atoi_test

Functional tests
 ✓ [1] Ft_atoi of the empty string            output 0
 ✓ [2] Ft_atoi of zero                        output 0
 ✓ [3] Ft_atoi of a plain number              output 42
 ✓ [4] Ft_atoi of whitespace only             output 0
 ✓ [5] Ft_atoi of a space stops the parse     output 4
 ✓ [6] Ft_atoi of leading zeros               output 7
 ✓ [7] Ft_atoi of whitespace then a sign      output 7
 ✓ [8] Input '1209'                           output 1209
 ✓ [9] Input '12/3'                           output 12
 ✓ [10] Input '12;3'                          output 12
 ✓ [11] Ft_atoi of leading spaces             output 42
 ✓ [12] Ft_atoi of digits followed by junk    output 42
 ✓ [13] Ft_atoi of junk before any digit      output 0
        yields 0
 ✓ [14] Input '546:5'                         output 546
 ✓ [15] Input '054854'                        output 54854
 ✓ [16] Input '000074'                        output 74
 ✓ [17] Input '    123'                       output 123
 ✓ [18] Input ' +42lyon'                      output 42
 ✓ [19] Ft_atoi of a lone sign                output 0
 ✓ [20] Ft_atoi of negative zero prints as 0  output 0
 ✓ [21] Ft_atoi of a negative number          output -42
 ✓ [22] Ft_atoi of an explicit plus sign      output 42
 ✓ [23] Ft_atoi of a space between sign and   output 0
        digits stops the parse
 ✓ [24] Ft_atoi of two signs are not          output 0
        accepted
 ✓ [25] Ft_atoi of two minus signs are not    output 0
        accepted
 ✓ [26] Input '+548'                          output 548
 ✓ [27] Input '+-54'                          output 0
 ✓ [28] Input '-+48'                          output 0
 ✓ [29] Input '--47'                          output 0
 ✓ [30] Input '++47'                          output 0
 ✓ [31] Input '\x1b475'                       output 0
 ✓ [32] Input '--123'                         output 0
 ✓ [33] Input '-+123'                         output 0
 ✓ [34] Input '+-123'                         output 0
 ✓ [35] Input '++123'                         output 0
 ✓ [36] Input '- 123'                         output 0
 ✓ [37] Input '+ 123'                         output 0
 ✓ [38] Input '+\n123'                        output 0
 ✓ [39] Input '-4886'                         output -4886
 ✓ [40] Input '+47+5'                         output 47
 ✓ [41] Input '-47-5'                         output -47
 ✓ [42] Ft_atoi of the full set of leading    output 42
        whitespace
 ✓ [43] Input ' \t\x0b\n\r\x0c123'            output 123
 ✓ [44] Input '\t\n\r\x0b\x0cd469 \n'         output 0
 ✓ [45] Input '\t\n\r\x0b\x0c  469 \n'        output 469
 ✓ [46] Input '\n\n\n  -46\x089 \n...' (15    output -46
        chars total)
 ✓ [47] Input '+00000000000...' (56 chars     output 123
        total)
 ✓ [48] Input '-1000043'                      output -1000043
 ✓ [49] Ft_atoi of INT_MAX                    output 2147483647
 ✓ [50] Ft_atoi of INT_MIN                    output -2147483648
 ✓ [51] Input '-00021474836...' (14 chars     output -2147483648
        total)
 ✓ [52] Input '000000000000...' (138 chars    output 2147483647
        total)

Boundary tests
 ✓ [53] Handles every possible first byte, spaces and the first digit

 PASS  ft_atoi (53/53)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_calloc.c
ft_calloc.c: OK!

Executing: nm -u ft_calloc.c (checking allowed functions: malloc)
ft_calloc.c: OK!

Executing: ft_calloc_test

Functional tests
 ✓ [1] 16 bytes are actually zeroed, not      output 16 zeroed bytes
       merely allocated
 ✓ [2] Count * size is the byte count (4 * 4  output 16 zeroed bytes
       = 16)
 ✓ [3] Calloc(0, 0) returns a freeable        output allocated pointer (not NULL)
       pointer, not NULL
 ✓ [4] Calloc(0, 5) returns a freeable        output allocated pointer (not NULL)
       pointer, not NULL
 ✖ [5] Calloc(SIZE_MAX / 2 + 2, 2), whose product wraps, returns NULL
       Call:     ft_calloc(...)
       Expected: NULL
       Got:      allocated pointer (not NULL)
       Scenario: calloc(SIZE_MAX / 2 + 2, 2), whose product wraps, returns NULL

 ✖ [6] Calloc(SIZE_MAX, SIZE_MAX), whose product wraps, returns NULL
       Call:     ft_calloc(...)
       Expected: NULL
       Got:      allocated pointer (not NULL)
       Scenario: calloc(SIZE_MAX, SIZE_MAX), whose product wraps, returns NULL


Boundary tests
 ✖ [7] Handles zero-sized requests and rejects size overflow
       Call:     ft_calloc(...)
       Expected: OK
       Got:      
                 [killed by signal 11]
       Scenario: ft_calloc: handles zero-sized requests and rejects size overflow

 ✖ [8] Zeros every byte in larger allocations and returns freeable memory
       Call:     ft_calloc(...)
       Expected: OK
       Got:      
                 [killed by signal 11]
       Scenario: ft_calloc: zeros every byte in larger allocations and returns freeable
                 memory


Allocation failures
 ✖ [9] Allocation failure positions handled
       Call:     ft_calloc(...)
       Expected: OK
       Got:      
                 [killed by signal 11]
       Scenario: each malloc failure returns NULL and frees all partial results


 FAIL  ft_calloc (4/9)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strdup.c
ft_strdup.c: OK!

Executing: nm -u ft_strdup.c (checking allowed functions: malloc)
ft_strdup.c: OK!

Executing: ft_strdup_test

Functional tests
 ✖ [1] Ft_strdup of the empty string
       Call:     ft_strdup('')
       Expected: ''
       Got:      '\nHEAP OVERFLOW: wrote past the end of a malloc'd block\n'
       Scenario: ft_strdup of the empty string

 ✓ [2] String 'coucou'                        output 'coucou'
 ✓ [3] String 'sadfvbf'                       output 'sadfvbf'
 ✓ [4] Ft_strdup of a plain string            output 'hello world'
 ✓ [5] String 'fdfjkdf\n3534...' (13 chars    output 'fdfjkdf\n35346'
       total)
 ✓ [6] Ft_strdup of embedded control          output 'tabs\tand\nnewline...' (17 chars
       characters                             total)
 ✓ [7] Ft_strdup of a 300-byte string         output 'xxxxxxxxxxxxxxxx...' (300 chars total)

Boundary tests
 ✖ [8] 0 bytes at buffer start
       Call:     ft_strdup(...)
       Expected: OK
       Got:      
                 HEAP OVERFLOW: wrote past the end of a malloc'd block
                 
       Scenario: ft_strdup(0 bytes at buffer start): returns a separate copy that can be
                 freed

 ✓ [9] 1 byte at buffer end                   returns a separate copy that can be freed
 ✓ [10] 7 bytes starting 1 byte into buffer   returns a separate copy that can be freed
 ✓ [11] 16 bytes at buffer end                returns a separate copy that can be freed
 ✓ [12] 31 bytes starting 7 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [13] 63 bytes at buffer start              returns a separate copy that can be freed
 ✓ [14] 63 bytes starting 1 byte into buffer  returns a separate copy that can be freed
 ✓ [15] 63 bytes starting 2 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [16] 63 bytes starting 3 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [17] 63 bytes starting 4 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [18] 63 bytes starting 5 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [19] 63 bytes starting 6 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [20] 63 bytes starting 7 bytes into        returns a separate copy that can be freed
        buffer
 ✓ [21] 127 bytes at buffer end               returns a separate copy that can be freed
 ✓ [22] 257 bytes starting 31 bytes into      returns a separate copy that can be freed
        buffer
 ✓ [23] 1024 bytes at buffer end              returns a separate copy that can be freed
 ✓ [24] 65536 bytes at buffer end             returns a separate copy that can be freed

Allocation failures
 ✓ [25] Allocation failure positions handled

 FAIL  ft_strdup (23/25)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_substr.c
ft_substr.c: OK!

Executing: nm -u ft_substr.c (checking allowed functions: malloc)
ft_substr.c: OK!

Executing: ft_substr_test

Functional tests
 ✓ [1] Source '', start 0, len 0              output ''
 ✓ [2] Source '', start 0, len 1              output ''
 ✓ [3] Source '', start 1, len 0              output ''
 ✖ [4] Source '', start 1, len 1
       Call:     ft_substr('', 1, 1)
       Expected: ''
       Got:      '1'
       Scenario: ft_substr('', '1', '1')

 ✓ [5] Source '', start 0, len 2              output ''
 ✓ [6] Source '', start 2, len 0              output ''
 ✓ [7] Source '', start 0, len 3              output ''
 ✖ [8] Source '', start 1, len 2
       Call:     ft_substr('', 1, 2)
       Expected: ''
       Got:      '1'
       Scenario: ft_substr('', '1', '2')

 ✓ [9] Source '', start 2, len 1              output ''
 ✓ [10] Source '', start 3, len 0             output ''
 ✓ [11] Source '', start 0, len 4             output ''
 ✖ [12] Source '', start 1, len 3
        Call:     ft_substr('', 1, 3)
        Expected: ''
        Got:      '1'
        Scenario: ft_substr('', '1', '3')

 ✓ [13] Source '', start 2, len 2             output ''
 ✖ [14] Source '', start 3, len 1
        Call:     ft_substr('', 3, 1)
        Expected: ''
        Got:      '1'
        Scenario: ft_substr('', '3', '1')

 ✓ [15] Source '', start 4, len 0             output ''
 ✓ [16] Source 'hola', start 0, len 0         output ''
 ✓ [17] Len of 0 gives an empty string        output ''
 ✓ [18] An empty source                       output ''
 ✖ [19] Source '', start 1, len 4
        Call:     ft_substr('', 1, 4)
        Expected: ''
        Got:      '1'
        Scenario: ft_substr('', '1', '4')

 ✓ [20] Source '', start 2, len 3             output ''
 ✖ [21] Source '', start 3, len 2
        Call:     ft_substr('', 3, 2)
        Expected: ''
        Got:      '2'
        Scenario: ft_substr('', '3', '2')

 ✓ [22] Source '', start 4, len 1             output ''
 ✓ [23] Source '', start 5, len 0             output ''
 ✓ [24] Source 'hola', start 0, len 1         output 'h'
 ✓ [25] Source 'hola', start 1, len 0         output ''
 ✖ [26] Source '', start 1, len 5
        Call:     ft_substr('', 1, 5)
        Expected: ''
        Got:      '1'
        Scenario: ft_substr('', '1', '5')

 ✓ [27] Source '', start 2, len 4             output ''
 ✖ [28] Source '', start 3, len 3
        Call:     ft_substr('', 3, 3)
        Expected: ''
        Got:      '3'
        Scenario: ft_substr('', '3', '3')

 ✓ [29] Source '', start 4, len 2             output ''
 ✖ [30] Source '', start 5, len 1
        Call:     ft_substr('', 5, 1)
        Expected: ''
        Got:      'S'
        Scenario: ft_substr('', '5', '1')

 ✓ [31] Source 'hola', start 0, len 2         output 'ho'
 ✓ [32] Source 'hola', start 1, len 1         output 'o'
 ✓ [33] Source 'hola', start 2, len 0         output ''
 ✓ [34] Source '', start 2, len 5             output ''
 ✖ [35] Source '', start 3, len 4
        Call:     ft_substr('', 3, 4)
        Expected: ''
        Got:      '4'
        Scenario: ft_substr('', '3', '4')

 ✓ [36] Source '', start 4, len 3             output ''
 ✖ [37] Source '', start 5, len 2
        Call:     ft_substr('', 5, 2)
        Expected: ''
        Got:      'SH'
        Scenario: ft_substr('', '5', '2')

 ✓ [38] Source 'hola', start 0, len 3         output 'hol'
 ✓ [39] Source 'hola', start 1, len 2         output 'ol'
 ✓ [40] Source 'hola', start 2, len 1         output 'l'
 ✓ [41] Source 'hola', start 3, len 0         output ''
 ✖ [42] Source '', start 3, len 5
        Call:     ft_substr('', 3, 5)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('', '3', '5')

 ✓ [43] Source '', start 4, len 4             output ''
 ✖ [44] Source '', start 5, len 3
        Call:     ft_substr('', 5, 3)
        Expected: ''
        Got:      'SHE'
        Scenario: ft_substr('', '5', '3')

 ✓ [45] Source 'hola', start 0, len 4         output 'hola'
 ✓ [46] Source 'hola', start 1, len 3         output 'ola'
 ✓ [47] Source 'hola', start 2, len 2         output 'la'
 ✓ [48] Source 'hola', start 3, len 1         output 'a'
 ✓ [49] Source 'hola', start 4, len 0         output ''
 ✓ [50] Source '', start 4, len 5             output ''
 ✖ [51] Source '', start 5, len 4
        Call:     ft_substr('', 5, 4)
        Expected: ''
        Got:      'SHEL'
        Scenario: ft_substr('', '5', '4')

 ✓ [52] Source 'hola', start 0, len 5         output 'hola'
 ✓ [53] Source 'hola', start 1, len 4         output 'ola'
 ✓ [54] Source 'hola', start 2, len 3         output 'la'
 ✓ [55] Source 'hola', start 3, len 2         output 'a'
 ✓ [56] Source 'hola', start 4, len 1         output ''
 ✓ [57] Source 'hola', start 5, len 0         output ''
 ✓ [58] The whole string                      output 'hello'
 ✓ [59] The final character                   output 'o'
 ✖ [60] Source '', start 5, len 5
        Call:     ft_substr('', 5, 5)
        Expected: ''
        Got:      'SHELL'
        Scenario: ft_substr('', '5', '5')

 ✓ [61] Source 'hola', start 1, len 5         output 'ola'
 ✓ [62] Source 'hola', start 2, len 4         output 'la'
 ✓ [63] Source 'hola', start 3, len 3         output 'a'
 ✓ [64] Source 'hola', start 4, len 2         output ''
 ✖ [65] Source 'hola', start 5, len 1
        Call:     ft_substr('hola', 5, 1)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '1')

 ✓ [66] Start exactly at the terminator       output ''
        gives an empty string
 ✓ [67] Source 'hola', start 2, len 5         output 'la'
 ✓ [68] Source 'hola', start 3, len 4         output 'a'
 ✓ [69] Source 'hola', start 4, len 3         output ''
 ✖ [70] Source 'hola', start 5, len 2
        Call:     ft_substr('hola', 5, 2)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '2')

 ✓ [71] Source 'hola', start 3, len 5         output 'a'
 ✓ [72] Source 'hola', start 4, len 4         output ''
 ✖ [73] Source 'hola', start 5, len 3
        Call:     ft_substr('hola', 5, 3)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '3')

 ✓ [74] Source 'hola', start 4, len 5         output ''
 ✖ [75] Source 'hola', start 5, len 4
        Call:     ft_substr('hola', 5, 4)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '4')

 ✖ [76] Source 'hola', start 5, len 5
        Call:     ft_substr('hola', 5, 5)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '5')

 ✖ [77] Start beyond the end gives an empty string, not NULL
        Call:     ft_substr('abc', 10, 5)
        Expected: ''
        Got:      'HELL='
        Scenario: start beyond the end gives an empty string, not NULL

 ✓ [78] A substring from the middle           output 'world'
 ✓ [79] Source '', start 0, len 30            output ''
 ✖ [80] Source '', start 1, len 30
        Call:     ft_substr('', 1, 30)
        Expected: ''
        Got:      '1'
        Scenario: ft_substr('', '1', '30')

 ✓ [81] Source '', start 2, len 30            output ''
 ✖ [82] Source '', start 3, len 30
        Call:     ft_substr('', 3, 30)
        Expected: ''
        Got:      '30'
        Scenario: ft_substr('', '3', '30')

 ✖ [83] Source '', start 4, len 30
        Call:     ft_substr('', 4, 30)
        Expected: ''
        Got:      '0'
        Scenario: ft_substr('', '4', '30')

 ✓ [84] Source 'hola', start 0, len 30        output 'hola'
 ✓ [85] Source '', start 5, len 30            output ''
 ✓ [86] Source 'hola', start 1, len 30        output 'ola'
 ✓ [87] Source 'hola', start 2, len 30        output 'la'
 ✓ [88] Source 'hola', start 3, len 30        output 'a'
 ✓ [89] Source 'hola', start 4, len 30        output ''
 ✖ [90] Source 'hola', start 5, len 30
        Call:     ft_substr('hola', 5, 30)
        Expected: ''
        Got:      '5'
        Scenario: ft_substr('hola', '5', '30')

 ✓ [91] Source 'BONJOUR LES ...' (22 chars    output 'LES HARICOTS !'
        total), start 8, len 14
 ✓ [92] Len longer than what remains is       output 'ello'
        clamped, not read past
 ✖ [93] Source 'tripouille', start 100, len 1
        Call:     ft_substr('tripouille', 100, 1)
        Expected: ''
        Got:      'i'
        Scenario: ft_substr('tripouille', '100', '1')

 ✖ [94] Source 'tripouille', start 0, len 42000
        Call:     ft_substr('tripouille', 0, 42000)
        Expected: 'tripouille'
        Got:      '\n[killed by signal 11]'
        Scenario: ft_substr('tripouille', '0', '42000')

 ✓ [95] Source '0123456789', start 9, len 10  output '9'
 ✖ [96] Source '', start 0, len -1
        Call:     ft_substr('', 0, -1)
        Expected: ''
        Got:      '\n[killed by signal 11]'
        Scenario: ft_substr('', '0', '-1')

 ✓ [97] Source '', start -1, len 0            output ''
 ✖ [98] Source '', start 1, len -1
        Call:     ft_substr('', 1, -1)
        Expected: ''
        Got:      '\n[killed by signal 11]'
        Scenario: ft_substr('', '1', '-1')

 ✖ [99] Source '', start -1, len 1
        Call:     ft_substr('', -1, 1)
        Expected: ''
        Got:      '\n[killed by signal 11]'
        Scenario: ft_substr('', '-1', '1')

 ✖ [100] Source '', start 2, len -1
         Call:     ft_substr('', 2, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '2', '-1')

 ✖ [101] Source '', start -1, len 2
         Call:     ft_substr('', -1, 2)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '2')

 ✖ [102] Source '', start 3, len -1
         Call:     ft_substr('', 3, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '3', '-1')

 ✖ [103] Source '', start -1, len 3
         Call:     ft_substr('', -1, 3)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '3')

 ✖ [104] Source '', start 4, len -1
         Call:     ft_substr('', 4, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '4', '-1')

 ✖ [105] Source '', start -1, len 4
         Call:     ft_substr('', -1, 4)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '4')

 ✖ [106] Source 'hola', start 0, len -1
         Call:     ft_substr('hola', 0, -1)
         Expected: 'hola'
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '0', '-1')

 ✓ [107] Source 'hola', start -1, len 0       output ''
 ✖ [108] Source '', start 5, len -1
         Call:     ft_substr('', 5, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '5', '-1')

 ✖ [109] Source '', start -1, len 5
         Call:     ft_substr('', -1, 5)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '5')

 ✖ [110] Source 'hola', start 1, len -1
         Call:     ft_substr('hola', 1, -1)
         Expected: 'ola'
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '1', '-1')

 ✖ [111] Source 'hola', start -1, len 1
         Call:     ft_substr('hola', -1, 1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '1')

 ✖ [112] Len of SIZE_MAX is clamped to the rest of the string, not overflowed
         Call:     ft_substr('hello', 1, -1)
         Expected: 'ello'
         Got:      '\n[killed by signal 11]'
         Scenario: len of SIZE_MAX is clamped to the rest of the string, not overflowed

 ✖ [113] Source 'hola', start 2, len -1
         Call:     ft_substr('hola', 2, -1)
         Expected: 'la'
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '2', '-1')

 ✖ [114] Source 'hola', start -1, len 2
         Call:     ft_substr('hola', -1, 2)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '2')

 ✖ [115] Source 'hola', start 3, len -1
         Call:     ft_substr('hola', 3, -1)
         Expected: 'a'
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '3', '-1')

 ✖ [116] Source 'hola', start -1, len 3
         Call:     ft_substr('hola', -1, 3)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '3')

 ✖ [117] Source 'hola', start 4, len -1
         Call:     ft_substr('hola', 4, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '4', '-1')

 ✖ [118] Source 'hola', start -1, len 4
         Call:     ft_substr('hola', -1, 4)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '4')

 ✖ [119] Source 'hola', start 5, len -1
         Call:     ft_substr('hola', 5, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '5', '-1')

 ✖ [120] Source 'hola', start -1, len 5
         Call:     ft_substr('hola', -1, 5)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '5')

 ✖ [121] Source '', start -1, len 30
         Call:     ft_substr('', -1, 30)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '30')

 ✖ [122] Source 'hola', start -1, len 30
         Call:     ft_substr('hola', -1, 30)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '30')

 ✖ [123] Source '', start -1, len -1
         Call:     ft_substr('', -1, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('', '-1', '-1')

 ✖ [124] Source 'hola', start -1, len -1
         Call:     ft_substr('hola', -1, -1)
         Expected: ''
         Got:      '\n[killed by signal 11]'
         Scenario: ft_substr('hola', '-1', '-1')


Boundary tests
 ✖ [125] 0-byte read-only input
         Call:     ft_substr(...)
         Expected: OK
         Got:      
                   [killed by signal 11]
         Scenario: ft_substr: 0-byte read-only input: clamps the start and length to the
                   input; result can be freed

 ✖ [126] 1-byte read-only input
         Call:     ft_substr(...)
         Expected: OK
         Got:      
                   [killed by signal 11]
         Scenario: ft_substr: 1-byte read-only input: clamps the start and length to the
                   input; result can be freed

 ✖ [127] 17-byte read-only input
         Call:     ft_substr(...)
         Expected: OK
         Got:      
                   [killed by signal 11]
         Scenario: ft_substr: 17-byte read-only input: clamps the start and length to the
                   input; result can be freed

 ✖ [128] 257-byte read-only input
         Call:     ft_substr(...)
         Expected: OK
         Got:      
                   [killed by signal 11]
         Scenario: ft_substr: 257-byte read-only input: clamps the start and length to the
                   input; result can be freed

 ✖ [129] 1024-byte read-only input
         Call:     ft_substr(...)
         Expected: OK
         Got:      
                   [killed by signal 11]
         Scenario: ft_substr: 1024-byte read-only input: clamps the start and length to the
                   input; result can be freed


Allocation failures
 ✓ [130] Allocation failure positions handled

NULL safety
 ✖ [131] NULL input
         Call:     ft_substr(NULL, 0, 1)
         Expected: no crash or hang
         Got:      exit -11


 FAIL  ft_substr (71/131)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strjoin.c
ft_strjoin.c: OK!

Executing: nm -u ft_strjoin.c (checking allowed functions: malloc)
ft_strjoin.c: OK!

Executing: ft_strjoin_test

Functional tests
 ✓ [1] Ft_strjoin of two empty strings        output ''
 ✓ [2] Join 'abc' / ''                        output 'abc'
 ✓ [3] Join '' / 'abc'                        output 'abc'
 ✓ [4] Ft_strjoin of an empty prefix          output 'world'
 ✓ [5] Ft_strjoin of an empty suffix          output 'hello'
 ✓ [6] Join 'abcd' / 'efghi'                  output 'abcdefghi'
 ✓ [7] Ft_strjoin of two non-empty strings    output 'hello world'
 ✓ [8] Join 'tripouille' / '42'               output 'tripouille42'
 ✓ [9] Ft_strjoin of a 200-byte result        output 'aaaaaaaaaaaaaaaa...' (200 chars total)
 ✓ [10] Ft_strjoin of embedded control        output 'tab\t\nnewline'
        characters

Boundary tests
 ✓ [11] 0-byte read-only input                joins strings, including two references to the
                                              same input; result can be freed
 ✓ [12] 1-byte read-only input                joins strings, including two references to the
                                              same input; result can be freed
 ✓ [13] 17-byte read-only input               joins strings, including two references to the
                                              same input; result can be freed
 ✓ [14] 257-byte read-only input              joins strings, including two references to the
                                              same input; result can be freed
 ✓ [15] 1024-byte read-only input             joins strings, including two references to the
                                              same input; result can be freed

Allocation failures
 ✓ [16] Allocation failure positions handled

NULL safety
 ✖ [17] NULL input
        Call:     ft_strjoin(NULL, str)
        Expected: no crash or hang
        Got:      exit -11

 ✖ [18] NULL argument 2
        Call:     ft_strjoin(str, NULL)
        Expected: no crash or hang
        Got:      exit -11


 FAIL  ft_strjoin (16/18)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strtrim.c
ft_strtrim.c: OK!

Executing: nm -u ft_strtrim.c (checking allowed functions: malloc)
ft_strtrim.c: OK!

Executing: ft_strtrim_test

Functional tests
 ✖ [1] Trim '' / ''
       Call:     ft_strtrim('', '')
       Expected: ''
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim('', '')

 ✖ [2] Ft_strtrim with an empty string
       Call:     ft_strtrim('', 'abc')
       Expected: ''
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim with an empty string

 ✖ [3] Ft_strtrim with everything trimmed away
       Call:     ft_strtrim('aaa', 'a')
       Expected: ''
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim with everything trimmed away

 ✖ [4] Trim 'abcd' / ''
       Call:     ft_strtrim('abcd', '')
       Expected: 'abcd'
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim('abcd', '')

 ✖ [5] Trim '' / 'cdef'
       Call:     ft_strtrim('', 'cdef')
       Expected: ''
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim('', 'cdef')

 ✖ [6] Ft_strtrim with an empty set trims nothing
       Call:     ft_strtrim('hello', '')
       Expected: 'hello'
       Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim with an empty set trims nothing

 ✖ [7] Ft_strtrim with nothing to trim
       Call:     ft_strtrim('hello', ' ')
       Expected: 'hello'
       Got:      'hello\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim with nothing to trim

 ✖ [8] Ft_strtrim with a set that matches nothing
       Call:     ft_strtrim('xhellox', 'y')
       Expected: 'xhellox'
       Got:      'xhellox\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim with a set that matches nothing

 ✖ [9] Trim ' . abcd' / ' '
       Call:     ft_strtrim(' . abcd', ' ')
       Expected: '. abcd'
       Got:      '.abcd\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
       Scenario: ft_strtrim(' . abcd', ' ')

 ✖ [10] Trim 'abcdba' / 'acb'
        Call:     ft_strtrim('abcdba', 'acb')
        Expected: 'd'
        Got:      'd\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('abcdba', 'acb')

 ✖ [11] Ft_strtrim with a single-character set
        Call:     ft_strtrim('xxhelloxx', 'x')
        Expected: 'hello'
        Got:      'hello\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim with a single-character set

 ✖ [12] Trim '   abxfg  ' / 'x'
        Call:     ft_strtrim('   abxfg  ', 'x')
        Expected: '   abxfg  '
        Got:      '   abfg  \\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('   abxfg  ', 'x')

 ✖ [13] Ft_strtrim with spaces at both ends
        Call:     ft_strtrim('   hello   ', ' ')
        Expected: 'hello'
        Got:      'hello\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim with spaces at both ends

 ✖ [14] Trim 'ab cd  f    ' / ' '
        Call:     ft_strtrim('ab cd  f    ', ' ')
        Expected: 'ab cd  f'
        Got:      'abcdf\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('ab cd  f    ', ' ')

 ✖ [15] Ft_strtrim with set members in any order
        Call:     ft_strtrim('abcHELLOabc', 'cba')
        Expected: 'HELLO'
        Got:      'HELLO\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim with set members in any order

 ✖ [16] Trim '   xxx   xxx' / ' x'
        Call:     ft_strtrim('   xxx   xxx', ' x')
        Expected: ''
        Got:      '\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('   xxx   xxx', ' x')

 ✖ [17] Ft_strtrim with inner spaces are preserved
        Call:     ft_strtrim('  hello world  ', ' ')
        Expected: 'hello world'
        Got:      'helloworld\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim with inner spaces are preserved

 ✖ [18] Trim '.teste, bla ...' (16 chars total) / ',.'
        Call:     ft_strtrim('.teste, bla ,.,.', ',.')
        Expected: 'teste, bla '
        Got:      'teste bla \\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('.teste, bla ,.,.', ',.')

 ✖ [19] Trim '   xxxtripou...' (22 chars total) / ' x'
        Call:     ft_strtrim('   xxxtripouille   xxx', ' x')
        Expected: 'tripouille'
        Got:      'tripouille\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('   xxxtripouille   xxx', ' x')

 ✖ [20] Trim 'xxxz  test w...' (41 chars total) / 'z x'
        Call:     ft_strtrim('xxxz  test with x and z and x .  zx  xx z', 'z x')
        Expected: 'test with x and z and x .'
        Got:      'testwithandand.\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('xxxz  test with x and z and x . ...' (41 chars total), 'z x')

 ✖ [21] Ft_strtrim with a multi-character set
        Call:     ft_strtrim('\t\n hello \n\t', ' \t\n')
        Expected: 'hello'
        Got:      'hello\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim with a multi-character set

 ✖ [22] Trim '   \t  \n\n \t\t ...' (55 chars total) / ' \t\n'
        Call:     ft_strtrim('   \t  \n\n \t\t  \n\n\nHello \t  Please\n Trim me !\n   \n \n
                  \t\t\n  ', ' \t\n')
        Expected: 'Hello \t  Please\n Trim me !'
        Got:      'HelloPleaseTrimme!\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\'
        Scenario: ft_strtrim('   \t  \n\n \t\t  \n\n\nHello \t  Please\n...' (55 chars
                  total), ' \t\n')


Boundary tests
 ✖ [23] 0-byte read-only input
        Call:     ft_strtrim(...)
        Expected: OK
        Got:      buffer: length=0 offset=0; byte 0 expected 00, got 5ctrimmed edges, high
                  bytes and preserved middle: length=0 offset=0 layout=1; expected 1, got 0
        Scenario: ft_strtrim: 0-byte read-only input: trims only matching bytes at the
                  beginning and end; result can be freed

 ✖ [24] 1-byte read-only input
        Call:     ft_strtrim(...)
        Expected: OK
        Got:      buffer: length=1 offset=0; byte 0 expected 00, got 5ctrimmed edges, high
                  bytes and preserved middle: length=1 offset=0 layout=1; expected 1, got 0
        Scenario: ft_strtrim: 1-byte read-only input: trims only matching bytes at the
                  beginning and end; result can be freed

 ✖ [25] 17-byte read-only input
        Call:     ft_strtrim(...)
        Expected: OK
        Got:      buffer: length=17 offset=0; byte 15 expected 00, got 5ctrimmed edges, high
                  bytes and preserved middle: length=17 offset=0 layout=1; expected 1, got 0
        Scenario: ft_strtrim: 17-byte read-only input: trims only matching bytes at the
                  beginning and end; result can be freed

 ✖ [26] 257-byte read-only input
        Call:     ft_strtrim(...)
        Expected: OK
        Got:      buffer: length=257 offset=0; byte 253 expected 00, got 5ctrimmed edges,
                  high bytes and preserved middle: length=257 offset=0 layout=1; expected 1,
                  got 0
        Scenario: ft_strtrim: 257-byte read-only input: trims only matching bytes at the
                  beginning and end; result can be freed

 ✖ [27] 1024-byte read-only input
        Call:     ft_strtrim(...)
        Expected: OK
        Got:      buffer: length=1024 offset=0; byte 2 expected 70, got 95trimmed edges,
                  high bytes and preserved middle: length=1024 offset=0 layout=1; expected
                  1, got 0
        Scenario: ft_strtrim: 1024-byte read-only input: trims only matching bytes at the
                  beginning and end; result can be freed


Allocation failures
 ✓ [28] Allocation failure positions handled

NULL safety
 ✖ [29] NULL input
        Call:     ft_strtrim(NULL, str)
        Expected: no crash or hang
        Got:      exit -11

 ✖ [30] NULL argument 2
        Call:     ft_strtrim(str, NULL)
        Expected: no crash or hang
        Got:      exit -11


 FAIL  ft_strtrim (1/30)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_split.c
ft_split.c: OK!

Executing: nm -u ft_split.c (checking allowed functions: malloc, free)
ft_split.c: OK!

Executing: ft_split_test

Functional tests
 ✖ [1] Ft_split with c == '\0' on an empty string
       Call:     ft_split('', '')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split with c == '\0' on an empty string

 ✖ [2] Ft_split with an empty string gives an array holding only the terminator
       Call:     ft_split('', ' ')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split with an empty string gives an array holding only the terminator

 ✖ [3] Split '' / 'a'
       Call:     ft_split('', 'a')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split('', 'a')

 ✖ [4] Ft_split with only spaces
       Call:     ft_split('  ', ' ')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split with only spaces

 ✖ [5] Ft_split with no delimiter present gives a single element
       Call:     ft_split('abc', ',')
       Expected: 1 word: '[abc]'
       Got:      [abc]BAD WORD OWNERSHIP
       Scenario: ft_split with no delimiter present gives a single element

 ✖ [6] Ft_split with a string of only delimiters gives an empty array
       Call:     ft_split('///', '/')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split with a string of only delimiters gives an empty array

 ✖ [7] Ft_split with delimiters at both ends
       Call:     ft_split(',a,', ',')
       Expected: 1 word: '[a]'
       Got:      [a]BAD WORD OWNERSHIP
       Scenario: ft_split with delimiters at both ends

 ✖ [8] Split '     ' / ' '
       Call:     ft_split('     ', ' ')
       Expected: 0 words: empty array
       Got:      BAD WORD OWNERSHIP
       Scenario: ft_split('     ', ' ')

 ✖ [9] Split 'hello!' / ' '
       Call:     ft_split('hello!', ' ')
       Expected: 1 word: '[hello!]'
       Got:      [hello!]BAD WORD OWNERSHIP
       Scenario: ft_split('hello!', ' ')

 ✖ [10] Ft_split with an uppercase delimiter with a run
        Call:     ft_split('aXbXXcX', 'X')
        Expected: 3 words: '[a][b][c]'
        Got:      [a][b][c]BAD WORD OWNERSHIP
        Scenario: ft_split with an uppercase delimiter with a run

 ✖ [11] Split 'nonempty' / ''
        Call:     ft_split('nonempty', '')
        Expected: 1 word: '[nonempty]'
        Got:      [nonempty]BAD WORD OWNERSHIP
        Scenario: ft_split('nonempty', '')

 ✖ [12] Ft_split with five single-character words
        Call:     ft_split('a b c d e', ' ')
        Expected: 5 words: '[a][b][c][d][e]'
        Got:      [a][b][c][d][e]BAD WORD OWNERSHIP
        Scenario: ft_split with five single-character words

 ✖ [13] Split 'tripouille' / ''
        Call:     ft_split('tripouille', '')
        Expected: 1 word: '[tripouille]'
        Got:      [tripouille]BAD WORD OWNERSHIP
        Scenario: ft_split('tripouille', '')

 ✖ [14] Split 'chinimala' / ' '
        Call:     ft_split('chinimala', ' ')
        Expected: 1 word: '[chinimala]'
        Got:      [chinimala]BAD WORD OWNERSHIP
        Scenario: ft_split('chinimala', ' ')

 ✖ [15] Ft_split with c == '\0': the whole string is one word
        Call:     ft_split('hello world', '')
        Expected: 1 word: '[hello world]'
        Got:      [hello world]BAD WORD OWNERSHIP
        Scenario: ft_split with c == '\0': the whole string is one word

 ✖ [16] Ft_split with two words
        Call:     ft_split('hello world', ' ')
        Expected: 2 words: '[hello][world]'
        Got:      [hello][world]BAD WORD OWNERSHIP
        Scenario: ft_split with two words

 ✖ [17] Split 'ggggggggggg' / 'g'
        Call:     ft_split('ggggggggggg', 'g')
        Expected: 0 words: empty array
        Got:      BAD WORD OWNERSHIP
        Scenario: ft_split('ggggggggggg', 'g')

 ✖ [18] Split 'xxxxxxxxhell...' (14 chars total) / 'x'
        Call:     ft_split('xxxxxxxxhello!', 'x')
        Expected: 1 word: '[hello!]'
        Got:      [hello!]BAD WORD OWNERSHIP
        Scenario: ft_split('xxxxxxxxhello!', 'x')

 ✖ [19] Split 'hello!zzzzzz...' (14 chars total) / 'z'
        Call:     ft_split('hello!zzzzzzzz', 'z')
        Expected: 1 word: '[hello!]'
        Got:      [hello!]BAD WORD OWNERSHIP
        Scenario: ft_split('hello!zzzzzzzz', 'z')

 ✖ [20] Ft_split with leading, trailing and repeated delimiters produce no empty elements
        Call:     ft_split('  hello   world  ', ' ')
        Expected: 2 words: '[hello][world]'
        Got:      [hello][world]BAD WORD OWNERSHIP
        Scenario: ft_split with leading, trailing and repeated delimiters produce no empty
                  elements

 ✖ [21] Split '  tripouille...' (18 chars total) / ' '
        Call:     ft_split('  tripouille  42  ', ' ')
        Expected: 2 words: '[tripouille][42]'
        Got:      [tripouille][42]BAD WORD OWNERSHIP
        Scenario: ft_split('  tripouille  42  ', ' ')

 ✖ [22] Split '^^^1^^2a,^^^...' (25 chars total) / '^'
        Call:     ft_split('^^^1^^2a,^^^^3^^^^--h^^^^', '^')
        Expected: 4 words: '[1][2a,][3][--h]'
        Got:      [1][2a,][3][--h]BAD WORD OWNERSHIP
        Scenario: ft_split('^^^1^^2a,^^^^3^^^^--h^^^^', '^')

 ✖ [23] Ft_split with a delimiter that never appears
        Call:     ft_split('one', '\n')
        Expected: 1 word: '[one]'
        Got:      [one]BAD WORD OWNERSHIP
        Scenario: ft_split with a delimiter that never appears

 ✖ [24] Split '1-2-3-4-5-42' / '-'
        Call:     ft_split('1-2-3-4-5-42', '-')
        Expected: 6 words: '[1][2][3][4][5][42]'
        Got:      [1][2][3][4][5][42]BAD WORD OWNERSHIP
        Scenario: ft_split('1-2-3-4-5-42', '-')

 ✖ [25] Split '\t\t\t\thello!\t\t...' (14 chars total) / '\t'
        Call:     ft_split('\t\t\t\thello!\t\t\t\t', '\t')
        Expected: 1 word: '[hello!]'
        Got:      [hello!]BAD WORD OWNERSHIP
        Scenario: ft_split('\t\t\t\thello!\t\t\t\t', '\t')


Boundary tests
 ✖ [26] 0-byte read-only input
        Call:     ft_split(...)
        Expected: OK
        Got:      array NULL terminator: length=0 offset=0 layout=1; expected 1, got 0
        Scenario: ft_split: 0-byte read-only input: splits into separate words and ends the
                  array with NULL; result can be freed

 ✖ [27] 1-byte read-only input
        Call:     ft_split(...)
        Expected: OK
        Got:      array NULL terminator: length=1 offset=0 layout=1; expected 1, got 0
        Scenario: ft_split: 1-byte read-only input: splits into separate words and ends the
                  array with NULL; result can be freed

 ✖ [28] 17-byte read-only input
        Call:     ft_split(...)
        Expected: OK
        Got:      array NULL terminator: length=17 offset=0 layout=1; expected 1, got 0
        Scenario: ft_split: 17-byte read-only input: splits into separate words and ends the
                  array with NULL; result can be freed

 ✖ [29] 257-byte read-only input
        Call:     ft_split(...)
        Expected: OK
        Got:      array NULL terminator: length=257 offset=0 layout=1; expected 1, got 0
        Scenario: ft_split: 257-byte read-only input: splits into separate words and ends
                  the array with NULL; result can be freed

 ✖ [30] 1024-byte read-only input
        Call:     ft_split(...)
        Expected: OK
        Got:      array NULL terminator: length=1024 offset=0 layout=1; expected 1, got 0
        Scenario: ft_split: 1024-byte read-only input: splits into separate words and ends
                  the array with NULL; result can be freed


Allocation failures
 ✖ [31] Allocation failure positions handled
        Call:     ft_split(...)
        Expected: OK
        Got:      BAD OWNERSHIP
        Scenario: each malloc failure returns NULL and frees all partial results


NULL safety
 ✖ [32] NULL input
        Call:     ft_split(NULL, ' ')
        Expected: no crash or hang
        Got:      exit -11


 FAIL  ft_split (0/32)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_itoa.c
ft_itoa.c: OK!

Executing: nm -u ft_itoa.c (checking allowed functions: malloc)
ft_itoa.c: OK!

Executing: ft_itoa_test

Functional tests
 ✖ [1] Ft_itoa of zero, which needs a digit of its own
       Call:     ft_itoa(0)
       Expected: '0'
       Got:      '\xaa'
       Scenario: ft_itoa of zero, which needs a digit of its own

 ✓ [2] Ft_itoa of a single digit              output '1'
 ✓ [3] Integer 9                              output '9'
 ✓ [4] Ft_itoa of a number ending in zero     output '10'
 ✓ [5] Integer 11                             output '11'
 ✓ [6] Ft_itoa of a positive number           output '42'
 ✓ [7] Integer 99                             output '99'
 ✓ [8] Integer 100                            output '100'
 ✓ [9] Integer 101                            output '101'
 ✓ [10] Integer 999                           output '999'
 ✓ [11] Integer 1000                          output '1000'
 ✓ [12] Integer 1001                          output '1001'
 ✓ [13] Integer 9999                          output '9999'
 ✓ [14] Integer 10000                         output '10000'
 ✓ [15] Integer 10001                         output '10001'
 ✓ [16] Ft_itoa of a single negative digit    output '-1'
 ✓ [17] Integer -9                            output '-9'
 ✓ [18] Integer -10                           output '-10'
 ✓ [19] Integer -11                           output '-11'
 ✓ [20] Ft_itoa of a negative number          output '-42'
 ✓ [21] Integer -99                           output '-99'
 ✓ [22] Integer -100                          output '-100'
 ✓ [23] Integer -101                          output '-101'
 ✓ [24] Integer -999                          output '-999'
 ✓ [25] Integer -1000                         output '-1000'
 ✓ [26] Integer -1001                         output '-1001'
 ✓ [27] Integer -9999                         output '-9999'
 ✓ [28] Integer -10000                        output '-10000'
 ✓ [29] Integer -10001                        output '-10001'
 ✓ [30] Integer -10004                        output '-10004'
 ✓ [31] Integer 99999                         output '99999'
 ✓ [32] Integer -99999                        output '-99999'
 ✓ [33] Ft_itoa of a six-digit number         output '100000'
 ✓ [34] Integer -100000                       output '-100000'
 ✓ [35] Integer 100001                        output '100001'
 ✓ [36] Integer -100001                       output '-100001'
 ✓ [37] Integer 999999                        output '999999'
 ✓ [38] Integer -999999                       output '-999999'
 ✓ [39] Integer 1000000                       output '1000000'
 ✓ [40] Integer -1000000                      output '-1000000'
 ✓ [41] Integer 1000001                       output '1000001'
 ✓ [42] Integer -1000001                      output '-1000001'
 ✓ [43] Integer 1000034                       output '1000034'
 ✓ [44] Integer 9999999                       output '9999999'
 ✓ [45] Integer -9999999                      output '-9999999'
 ✓ [46] Integer 10000000                      output '10000000'
 ✓ [47] Integer -10000000                     output '-10000000'
 ✓ [48] Integer 10000001                      output '10000001'
 ✓ [49] Integer -10000001                     output '-10000001'
 ✓ [50] Integer 99999999                      output '99999999'
 ✓ [51] Integer -99999999                     output '-99999999'
 ✓ [52] Integer 100000000                     output '100000000'
 ✓ [53] Integer -100000000                    output '-100000000'
 ✓ [54] Integer 100000001                     output '100000001'
 ✓ [55] Integer -100000001                    output '-100000001'
 ✓ [56] Integer 999999999                     output '999999999'
 ✓ [57] Integer -999999999                    output '-999999999'
 ✓ [58] Integer 1000000000                    output '1000000000'
 ✓ [59] Integer -1000000000                   output '-1000000000'
 ✓ [60] Integer 1000000001                    output '1000000001'
 ✓ [61] Integer -1000000001                   output '-1000000001'
 ✓ [62] Ft_itoa of INT_MAX                    output '2147483647'
 ✓ [63] Ft_itoa of INT_MIN, which cannot be   output '-2147483648'
        negated

Boundary tests
 ✖ [64] Formats zero, negative numbers and int limits
        Call:     ft_itoa(...)
        Expected: OK
        Got:      buffer: length=0 offset=0; byte 0 expected 30, got aainteger digits, sign
                  and NUL: length=0 offset=0 layout=0; expected 1, got 0
        Scenario: ft_itoa: formats zero, negative numbers and int limits

 ✖ [65] Formats 1,024 additional integers and checks every digit
        Call:     ft_itoa(...)
        Expected: OK
        Got:      buffer: length=1024 offset=0; byte 0 expected 30, got aainteger digits,
                  sign and NUL: length=1024 offset=0 layout=0; expected 1, got 0
        Scenario: ft_itoa: formats 1,024 additional integers and checks every digit


Allocation failures
 ✓ [66] Allocation failure positions handled

 FAIL  ft_itoa (63/66)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_strmapi.c
ft_strmapi.c: OK!

Executing: nm -u ft_strmapi.c (checking allowed functions: malloc)
ft_strmapi.c: OK!

Executing: ft_strmapi_test

Functional tests
 ✓ [1] Ft_strmapi over the empty string       output ''
 ✓ [2] Input '', 'add'                        output ''
 ✓ [3] Input '', 'zero'                       output ''
 ✓ [4] Ft_strmapi over an already uppercase   output 'HeLlO'
       string
 ✓ [5] Ft_strmapi over letters interleaved    output 'A1B2C3'
       with digits
 ✓ [6] Input '1234', 'add'                    output '1357'
 ✓ [7] Input '1234', 'zero'                   output '0000'
 ✓ [8] Input 'abcd0 ', 'add'                  output 'aceg4%'
 ✓ [9] Ft_strmapi over a longer run, so an    output 'AbCdEfGhIj'
       off-by-one in the index shows
 ✓ [10] Input 'abcd0 ', 'zero'                output '000000'
 ✓ [11] Ft_strmapi over a plain lowercase     output 'HeLlO WoRlD'
        string
 ✓ [12] Input 'abcdfsdfs', 'add'              output 'acegjxjm{'
 ✓ [13] Input 'abcdfsdfs', 'zero'             output '000000000'

Boundary tests
 ✓ [14] Empty string; no calls to the index-based callback
 ✓ [15] Empty string; no calls to the zero-byte callback
 ✓ [16] Empty string; no calls to the constant-result callback
 ✓ [17] 1-character string; passes each character and its index to the callback
 ✓ [18] 1-character string; visits every original character even when the callback produces
        a zero byte
 ✓ [19] 1-character string; accepts the same callback result for every character
 ✓ [20] 17-character string; passes each character and its index to the callback
 ✓ [21] 17-character string; visits every original character even when the callback produces
        a zero byte
 ✓ [22] 17-character string; accepts the same callback result for every character
 ✓ [23] 257-character string; passes each character and its index to the callback
 ✓ [24] 257-character string; visits every original character even when the callback
        produces a zero byte
 ✓ [25] 257-character string; accepts the same callback result for every character

Allocation failures
 ✓ [26] Allocation failure positions handled

NULL safety
 ✖ [27] NULL input
        Call:     ft_strmapi(NULL, p_char)
        Expected: no crash or hang
        Got:      exit -11

 ✖ [28] NULL argument 2
        Call:     ft_strmapi(str, NULL)
        Expected: no crash or hang
        Got:      exit -11


 FAIL  ft_strmapi (26/28)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_striteri.c
ft_striteri.c: OK!

Executing: nm -u ft_striteri.c (checking allowed functions: none)
ft_striteri.c: OK!

Executing: ft_striteri_test

Functional tests
 ✓ [1] Ft_striteri over the empty string      output ''
 ✓ [2] Input '', 'add'                        output ''
 ✓ [3] Input '', 'zero'                       output ''
 ✓ [4] Ft_striteri over an already uppercase  output 'HeLlO'
       string
 ✓ [5] Ft_striteri over letters interleaved   output 'A1B2C3'
       with digits
 ✓ [6] Input '1234', 'add'                    output '1357'
 ✓ [7] Input '1234', 'zero'                   output '0000'
 ✓ [8] Input 'abcd0 ', 'add'                  output 'aceg4%'
 ✓ [9] Ft_striteri over a longer run, so an   output 'AbCdEfGhIj'
       off-by-one in the index shows
 ✓ [10] Input 'abcd0 ', 'zero'                output '000000'
 ✓ [11] Ft_striteri over a plain lowercase    output 'HeLlO WoRlD'
        string
 ✓ [12] Input 'abcdfsdfs', 'add'              output 'acegjxjm{'
 ✓ [13] Input 'abcdfsdfs', 'zero'             output '000000000'

Boundary tests
 ✓ [14] Empty string; no calls to the index-based callback
 ✓ [15] Empty string; no calls to the zero-byte callback
 ✓ [16] Empty string; no calls to the constant-result callback
 ✓ [17] 1-character string; passes each character and its index to the callback
 ✓ [18] 1-character string; visits every original character even when the callback produces
        a zero byte
 ✓ [19] 1-character string; accepts the same callback result for every character
 ✓ [20] 17-character string; passes each character and its index to the callback
 ✓ [21] 17-character string; visits every original character even when the callback produces
        a zero byte
 ✓ [22] 17-character string; accepts the same callback result for every character
 ✓ [23] 257-character string; passes each character and its index to the callback
 ✓ [24] 257-character string; visits every original character even when the callback
        produces a zero byte
 ✓ [25] 257-character string; accepts the same callback result for every character

NULL safety
 ✖ [26] NULL input
        Call:     ft_striteri(NULL, p_char_ptr)
        Expected: no crash or hang
        Got:      exit -11

 ✖ [27] NULL argument 2
        Call:     ft_striteri(str, NULL)
        Expected: no crash or hang
        Got:      exit -11


 FAIL  ft_striteri (25/27)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_putchar_fd.c
ft_putchar_fd.c: OK!

Executing: nm -u ft_putchar_fd.c (checking allowed functions: write)
ft_putchar_fd.c: OK!

Executing: ft_putchar_fd_test

Functional tests
 ✓ [1] A letter on stdout                     output 'A'
 ✓ [2] A digit character, not its numeric     output '0'
       value
 ✓ [3] Fd 2: the character on stderr,         output '' on stdout, 'Z' on stderr
       nothing on stdout
 ✓ [4] A newline                              output '\n'

Boundary tests
 ✓ [5] Writes all 256 byte values to an opened file

 PASS  ft_putchar_fd (5/5)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_putstr_fd.c
ft_putstr_fd.c: OK!

Executing: nm -u ft_putstr_fd.c (checking allowed functions: write)
ft_putstr_fd.c: OK!

Executing: ft_putstr_fd_test

Functional tests
 ✓ [1] The empty string writes nothing        output ''
 ✓ [2] A plain string                         output 'hello'
 ✓ [3] Fd 2: all of it on stderr, none on     output '' on stdout, 'hello' on stderr
       stdout
 ✓ [4] Embedded control characters            output 'a\tb\nc'
 ✓ [5] A 200-byte string                      output
                                              'xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx
                                              xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx...' (200
                                              chars total)

Boundary tests
 ✓ [6] Writes a 0-byte string three times to the same file
 ✓ [7] Writes a 127-byte string three times to the same file

NULL safety
 ✓ [8] NULL input                             no crash or hang

 PASS  ft_putstr_fd (8/8)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_putendl_fd.c
ft_putendl_fd.c: OK!

Executing: nm -u ft_putendl_fd.c (checking allowed functions: write)
ft_putendl_fd.c: OK!

Executing: ft_putendl_fd_test

Functional tests
 ✓ [1] The empty string still emits the       output '\n'
       newline
 ✓ [2] A string followed by a newline         output 'hello\n'
 ✖ [3] Fd 2: the line on stderr, nothing on stdout
       Call:     ft_putendl_fd(...)
       Expected: '[]'
       Got:      '[\n]'
       Scenario: fd 2: the line on stderr, nothing on stdout

 ✓ [4] Embedded control characters            output 'a\tb\n'

Boundary tests
 ✖ [5] Writes a 0-byte string three times and a newline each time to the same file
       Call:     ft_putendl_fd(...)
       Expected: OK
       Got:      
                 
                 
                 bytes written to an arbitrary descriptor: length=0 offset=0 layout=0;
                 expected 3, got 0
       Scenario: ft_putendl_fd: writes a 0-byte string three times and a newline each time
                 to the same file

 ✖ [6] Writes a 127-byte string three times and a newline each time to the same file
       Call:     ft_putendl_fd(...)
       Expected: OK
       Got:      
                 
                 
                 bytes written to an arbitrary descriptor: length=127 offset=0 layout=0;
                 expected 384, got 381
       Scenario: ft_putendl_fd: writes a 127-byte string three times and a newline each time
                 to the same file


NULL safety
 ✓ [7] NULL input                             no crash or hang

 FAIL  ft_putendl_fd (4/7)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_putnbr_fd.c
ft_putnbr_fd.c: OK!

Executing: nm -u ft_putnbr_fd.c (checking allowed functions: write)
ft_putnbr_fd.c: OK!

Executing: ft_putnbr_fd_test

Functional tests
 ✓ [1] Ft_putnbr_fd of zero                   output '0'
 ✓ [2] Ft_putnbr_fd of a positive number      output '42'
 ✓ [3] Ft_putnbr_fd of a number ending in     output '10'
       zero
 ✓ [4] Fd 2: the number on stderr, nothing    output '' on stdout, '42' on stderr
       on stdout
 ✓ [5] Ft_putnbr_fd of a single negative      output '-1'
       digit
 ✓ [6] Ft_putnbr_fd of a negative number      output '-42'
 ✓ [7] Ft_putnbr_fd of INT_MAX                output '2147483647'
 ✓ [8] Ft_putnbr_fd of INT_MIN, which cannot  output '-2147483648'
       be negated

Boundary tests
 ✓ [9] Writes zero, negative numbers and int limits to an opened file

 PASS  ft_putnbr_fd (9/9)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstnew.c
ft_lstnew.c: OK!

Executing: nm -u ft_lstnew.c (checking allowed functions: malloc)
ft_lstnew.c: OK!

Executing: ft_lstnew_test

Functional tests
 ✓ [1] An empty string as content             new node, original content, next NULL
 ✓ [2] Content is stored as given and next    new node, original content, next NULL
       is initialised to NULL

Boundary tests
 ✓ [3] Creates a separately allocated node with NULL content and next = NULL
 ✓ [4] Stores the original integer pointer in a new node with next = NULL

Allocation failures
 ✓ [5] Allocation failure positions handled

NULL safety
 ✓ [6] NULL input                             no crash or hang

 PASS  ft_lstnew (6/6)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstadd_front.c
ft_lstadd_front.c: OK!

Executing: nm -u ft_lstadd_front.c (checking allowed functions: none)
ft_lstadd_front.c: OK!

Executing: ft_lstadd_front_test

Functional tests
 ✓ [1] Adding to an empty list makes the new  output '[new]'
       node the head
 ✓ [2] The new node goes at the FRONT and     output '[new][a][b]'
       the old head follows

Boundary tests
 ✓ [3] 0-node list                            prepends the new node and keeps the existing
                                              links
 ✓ [4] 1-node list                            prepends the new node and keeps the existing
                                              links
 ✓ [5] 1-node list with NULL contents         prepends the new node and keeps the existing
                                              links
 ✓ [6] 2-node list                            prepends the new node and keeps the existing
                                              links
 ✓ [7] 2-node list with NULL contents         prepends the new node and keeps the existing
                                              links
 ✓ [8] 17-node list                           prepends the new node and keeps the existing
                                              links
 ✓ [9] 17-node list with NULL contents        prepends the new node and keeps the existing
                                              links
 ✓ [10] 257-node list                         prepends the new node and keeps the existing
                                              links
 ✓ [11] 257-node list with NULL contents      prepends the new node and keeps the existing
                                              links

NULL safety
 ✓ [12] NULL input                            no crash or hang
 ✓ [13] NULL argument 2                       no crash or hang

 PASS  ft_lstadd_front (13/13)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstsize.c
ft_lstsize.c: OK!

Executing: nm -u ft_lstsize.c (checking allowed functions: none)
ft_lstsize.c: OK!

Executing: ft_lstsize_test

Functional tests
 ✓ [1] An empty list (NULL) has size 0        output 0
 ✓ [2] A single node                          output 1
 ✓ [3] Two nodes                              output 2
 ✓ [4] Eight nodes                            output 8

Boundary tests
 ✓ [5] 0-node list                            returns the exact number of nodes
 ✓ [6] 1-node list                            returns the exact number of nodes
 ✓ [7] 1-node list with NULL contents         returns the exact number of nodes
 ✓ [8] 2-node list                            returns the exact number of nodes
 ✓ [9] 2-node list with NULL contents         returns the exact number of nodes
 ✓ [10] 17-node list                          returns the exact number of nodes
 ✓ [11] 17-node list with NULL contents       returns the exact number of nodes
 ✓ [12] 257-node list                         returns the exact number of nodes
 ✓ [13] 257-node list with NULL contents      returns the exact number of nodes

NULL safety
 ✓ [14] NULL input                            no crash or hang

 PASS  ft_lstsize (14/14)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstlast.c
ft_lstlast.c: OK!

Executing: nm -u ft_lstlast.c (checking allowed functions: none)
ft_lstlast.c: OK!

Executing: ft_lstlast_test

Functional tests
 ✓ [1] An empty list returns NULL             output NULL
 ✓ [2] A single node is its own last          output original node at index 0
 ✓ [3] The second of two nodes                output original node at index 1
 ✓ [4] The eighth of eight nodes              output original node at index 7

Boundary tests
 ✓ [5] 0-node list                            returns the original last node, or NULL for an
                                              empty list
 ✓ [6] 1-node list                            returns the original last node, or NULL for an
                                              empty list
 ✓ [7] 1-node list with NULL contents         returns the original last node, or NULL for an
                                              empty list
 ✓ [8] 2-node list                            returns the original last node, or NULL for an
                                              empty list
 ✓ [9] 2-node list with NULL contents         returns the original last node, or NULL for an
                                              empty list
 ✓ [10] 17-node list                          returns the original last node, or NULL for an
                                              empty list
 ✓ [11] 17-node list with NULL contents       returns the original last node, or NULL for an
                                              empty list
 ✓ [12] 257-node list                         returns the original last node, or NULL for an
                                              empty list
 ✓ [13] 257-node list with NULL contents      returns the original last node, or NULL for an
                                              empty list

NULL safety
 ✓ [14] NULL input                            no crash or hang

 PASS  ft_lstlast (14/14)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstadd_back.c
ft_lstadd_back.c: OK!

Executing: nm -u ft_lstadd_back.c (checking allowed functions: none)
ft_lstadd_back.c: OK!

Executing: ft_lstadd_back_test

Functional tests
 ✓ [1] Adding to an empty list makes the new  output '[new]'
       node the head
 ✓ [2] The new node goes at the END, after    output '[a][b][new]'
       the existing ones

Boundary tests
 ✓ [3] 0-node list                            appends the new chain and preserves its links
 ✓ [4] 1-node list                            appends the new chain and preserves its links
 ✓ [5] 1-node list with NULL contents         appends the new chain and preserves its links
 ✓ [6] 2-node list                            appends the new chain and preserves its links
 ✓ [7] 2-node list with NULL contents         appends the new chain and preserves its links
 ✓ [8] 17-node list                           appends the new chain and preserves its links
 ✓ [9] 17-node list with NULL contents        appends the new chain and preserves its links
 ✓ [10] 257-node list                         appends the new chain and preserves its links
 ✓ [11] 257-node list with NULL contents      appends the new chain and preserves its links

NULL safety
 ✓ [12] NULL input                            no crash or hang
 ✓ [13] NULL argument 2                       no crash or hang

 PASS  ft_lstadd_back (13/13)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstdelone.c
ft_lstdelone.c: OK!

Executing: nm -u ft_lstdelone.c (checking allowed functions: free)
ft_lstdelone.c: OK!

Executing: ft_lstdelone_test

Functional tests
 ✓ [1] Del is called once, the node and its content are freed, and the next node is left
       alone

Boundary tests
 ✓ [2] 1-node list                            frees only the selected node and calls del
                                              once
 ✓ [3] 1-node list with NULL contents         frees only the selected node and calls del
                                              once
 ✓ [4] 2-node list                            frees only the selected node and calls del
                                              once
 ✓ [5] 2-node list with NULL contents         frees only the selected node and calls del
                                              once
 ✓ [6] 17-node list                           frees only the selected node and calls del
                                              once
 ✓ [7] 17-node list with NULL contents        frees only the selected node and calls del
                                              once
 ✓ [8] 257-node list                          frees only the selected node and calls del
                                              once
 ✓ [9] 257-node list with NULL contents       frees only the selected node and calls del
                                              once

NULL safety
 ✓ [10] NULL input                            no crash or hang
 ✓ [11] NULL argument 2                       no crash or hang

 PASS  ft_lstdelone (11/11)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstclear.c
ft_lstclear.c: OK!

Executing: nm -u ft_lstclear.c (checking allowed functions: free)
ft_lstclear.c: OK!

Executing: ft_lstclear_test

Functional tests
 ✓ [1] Del runs on all three contents, nothing is leaked, and the head pointer is set to
       NULL

Boundary tests
 ✓ [2] 0-node list                            frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [3] 1-node list                            frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [4] 1-node list with NULL contents         frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [5] 2-node list                            frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [6] 2-node list with NULL contents         frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [7] 17-node list                           frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [8] 17-node list with NULL contents        frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [9] 257-node list                          frees all nodes, calls del for each content
                                              and sets the head to NULL
 ✓ [10] 257-node list with NULL contents      frees all nodes, calls del for each content
                                              and sets the head to NULL

NULL safety
 ✓ [11] NULL input                            no crash or hang
 ✓ [12] NULL argument 2                       no crash or hang

 PASS  ft_lstclear (12/12)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstiter.c
ft_lstiter.c: OK!

Executing: nm -u ft_lstiter.c (checking allowed functions: none)
ft_lstiter.c: OK!

Executing: ft_lstiter_test

Functional tests
 ✓ [1] F is applied to every node's content,  output '[AB][CD][EF]'
       not just the first
 ✓ [2] A NULL list is a no-op rather than a   output '[ab][cd][ef]'
       crash

Boundary tests
 ✓ [3] 0-node list                            calls the callback once per node, in list
                                              order
 ✓ [4] 1-node list                            calls the callback once per node, in list
                                              order
 ✓ [5] 1-node list with NULL contents         calls the callback once per node, in list
                                              order
 ✓ [6] 2-node list                            calls the callback once per node, in list
                                              order
 ✓ [7] 2-node list with NULL contents         calls the callback once per node, in list
                                              order
 ✓ [8] 17-node list                           calls the callback once per node, in list
                                              order
 ✓ [9] 17-node list with NULL contents        calls the callback once per node, in list
                                              order
 ✓ [10] 257-node list                         calls the callback once per node, in list
                                              order
 ✓ [11] 257-node list with NULL contents      calls the callback once per node, in list
                                              order

NULL safety
 ✓ [12] NULL input                            no crash or hang
 ✓ [13] NULL argument 2                       no crash or hang

 PASS  ft_lstiter (13/13)

--------------------------------------------------------------------------------------------

Executing: norminette -R CheckForbiddenSourceHeader ft_lstmap.c
ft_lstmap.c: OK!

Executing: nm -u ft_lstmap.c (checking allowed functions: malloc, free)
ft_lstmap.c: OK!

Executing: ft_lstmap_test

Functional tests
 ✓ [1] A new list is built from f applied to  new nodes, source preserved, no leaks
       each content, and the original list
       is left alone
 ✓ [2] Identity callback shares contents      new nodes, source preserved, no leaks
       while allocating independent nodes
 ✓ [3] NULL callback results are valid node   new nodes, source preserved, no leaks
       contents
 ✓ [4] Mapping an empty list creates no       new nodes, source preserved, no leaks
       nodes

Boundary tests
 ✓ [5] 0-node list                            creates independent nodes and preserves the
                                              source list
 ✓ [6] 1-node list                            creates independent nodes and preserves the
                                              source list
 ✓ [7] 1-node list with NULL contents         creates independent nodes and preserves the
                                              source list
 ✓ [8] 2-node list                            creates independent nodes and preserves the
                                              source list
 ✓ [9] 2-node list with NULL contents         creates independent nodes and preserves the
                                              source list
 ✓ [10] 17-node list                          creates independent nodes and preserves the
                                              source list
 ✓ [11] 17-node list with NULL contents       creates independent nodes and preserves the
                                              source list
 ✓ [12] 257-node list                         creates independent nodes and preserves the
                                              source list
 ✓ [13] 257-node list with NULL contents      creates independent nodes and preserves the
                                              source list

Allocation failures
 ✓ [14] Allocation failure positions handled

NULL safety
 ✓ [15] NULL input                            no crash or hang
 ✓ [16] NULL argument 2                       no crash or hang
 ✓ [17] NULL argument 3                       no crash or hang

 PASS  ft_lstmap (17/17)


Note: README.md: the very first line must be italic and read "This project has been created 
as part of the 42 curriculum by <login>".
Note: README.md has no "Description" section.
Note: README.md has no "Instructions" section.
Note: README.md has no "Resources" section.
--------------------------------------------------------------------------------------------

Result:      Makefile: OK, libft.h: OK, ft_isalpha: OK, ft_isdigit: OK, ft_isalnum: OK,
             ft_isascii: OK, ft_isprint: OK, ft_strlen: OK, ft_memset: OK, ft_bzero: OK,
             ft_memcpy: OK, ft_memmove: OK, ft_strlcpy: OK, ft_strlcat: OK, ft_toupper: OK,
             ft_tolower: OK, ft_strchr: OK, ft_strrchr: OK, ft_strncmp: OK, ft_memchr: OK,
             ft_memcmp: OK, ft_strnstr: OK, ft_atoi: OK, ft_calloc: KO, ft_strdup: KO,
             ft_substr: KO, ft_strjoin: KO, ft_strtrim: KO, ft_split: KO, ft_itoa: KO,
             ft_strmapi: KO, ft_striteri: KO, ft_putchar_fd: OK, ft_putstr_fd: OK,
             ft_putendl_fd: KO, ft_putnbr_fd: OK, ft_lstnew: OK, ft_lstadd_front: OK,
             ft_lstsize: OK, ft_lstlast: OK, ft_lstadd_back: OK, ft_lstdelone: OK,
             ft_lstclear: OK, ft_lstiter: OK, ft_lstmap: OK
Final score: 51/100
Status:      PASSED

Test completed. Total elapsed time: 29.88s.

   Claudenette is a test automation tool. Its score is not an official Moulinette grade.    
