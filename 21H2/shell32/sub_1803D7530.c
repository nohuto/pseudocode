/*
 * XREFs of sub_1803D7530 @ 0x1803D7530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803D7530(_QWORD *lpMem, char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &off_1805CC310;
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 48LL, *((_QWORD *)v4 - 1), (void (*)(void *))sub_1801E78F0);
    sub_180114464(v5);
  }
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
