/*
 * XREFs of sub_18006AC60 @ 0x18006AC60
 * Callers:
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_18006AC60(void **a1)
{
  char *result; // rax
  char *v2; // rbx

  result = (char *)*a1;
  *a1 = 0LL;
  if ( result )
  {
    v2 = result - 8;
    `eh vector destructor iterator'(result, 0x20uLL, *((_QWORD *)result - 1), (void (*)(void *))sub_18004F9D0);
    return (char *)sub_180114464(v2, 32LL * *(_QWORD *)v2 + 8);
  }
  return result;
}
