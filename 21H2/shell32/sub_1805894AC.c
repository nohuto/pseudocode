/*
 * XREFs of sub_1805894AC @ 0x1805894AC
 * Callers:
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_18058942C @ 0x18058942C (sub_18058942C.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 */

void **__fastcall sub_1805894AC(void **lpMem)
{
  void *v2; // rcx

  sub_18058942C(lpMem + 75);
  if ( *((_BYTE *)lpMem + 608) )
    SHELL32_901(1, 0LL);
  CoTaskMemFree(lpMem[77]);
  v2 = lpMem[4];
  if ( v2 )
    sub_18058C014(v2);
  sub_180069DF0(lpMem);
  return lpMem;
}
