/*
 * XREFs of sub_180500884 @ 0x180500884
 * Callers:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_180500884(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 32LL, *((_QWORD *)a1 - 1), (void (*)(void *))FreeIconList);
  sub_180114464(v1);
  return v1;
}
