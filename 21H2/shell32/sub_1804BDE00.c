/*
 * XREFs of sub_1804BDE00 @ 0x1804BDE00
 * Callers:
 *     sub_1804C0890 @ 0x1804C0890 (sub_1804C0890.c)
 *     sub_1804C1690 @ 0x1804C1690 (sub_1804C1690.c)
 * Callees:
 *     sub_1804BE074 @ 0x1804BE074 (sub_1804BE074.c)
 */

_QWORD *__fastcall sub_1804BDE00(_QWORD *a1, _QWORD *a2, int *a3)
{
  int v5; // eax

  v5 = sub_1804BE074(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
    *a1 = 0LL;
  return a1;
}
