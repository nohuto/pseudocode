/*
 * XREFs of sub_1801DD2F8 @ 0x1801DD2F8
 * Callers:
 *     sub_1803FF0B0 @ 0x1803FF0B0 (sub_1803FF0B0.c)
 *     sub_1804041F4 @ 0x1804041F4 (sub_1804041F4.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

char *__fastcall sub_1801DD2F8(char *a1)
{
  char *v1; // rbx

  v1 = a1 - 8;
  `eh vector destructor iterator'(a1, 8LL, *((_QWORD *)a1 - 1), (void (*)(void *))sub_180122410);
  sub_180114464(v1);
  return v1;
}
