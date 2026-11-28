/*
 * XREFs of sub_18052EC18 @ 0x18052EC18
 * Callers:
 *     sub_18052F1C0 @ 0x18052F1C0 (sub_18052F1C0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

HGDIOBJ *__fastcall sub_18052EC18(HGDIOBJ *lpMem)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *lpMem = off_1805F2B38;
  v2 = lpMem + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(lpMem[14]);
  sub_180069DF0(lpMem);
  return lpMem;
}
