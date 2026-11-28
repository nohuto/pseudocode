/*
 * XREFs of sub_1802D8DD0 @ 0x1802D8DD0
 * Callers:
 *     sub_1802D9CB0 @ 0x1802D9CB0 (sub_1802D9CB0.c)
 *     SHELL32_754 @ 0x1802DA060 (SHELL32_754.c)
 *     SHELL32_888 @ 0x1802DA0E0 (SHELL32_888.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1802D8DD0(_QWORD *lpMem)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)lpMem[3];
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_18011498C(v2);
  v3 = (char *)lpMem[4];
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_18011498C(v3);
  v4 = (char *)lpMem[5];
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_18011498C(v4);
  sub_18011498C(lpMem);
  return lpMem;
}
