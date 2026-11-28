/*
 * XREFs of sub_180441210 @ 0x180441210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180441210(_QWORD *lpMem, char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &off_1805CCD40;
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 16LL, *((_QWORD *)v4 - 1), (void (*)(void *))sub_1801E7900);
    sub_180114464(v5);
  }
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
