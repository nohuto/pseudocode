/*
 * XREFs of sub_1801DD33C @ 0x1801DD33C
 * Callers:
 *     sub_1804F0230 @ 0x1804F0230 (sub_1804F0230.c)
 *     sub_1804F316C @ 0x1804F316C (sub_1804F316C.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_1801DD33C(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 16LL, *((_QWORD *)a1 - 1), (void (*)(void *))sub_1801DD0F0);
  sub_180114464(v1);
  return v1;
}
