/*
 * XREFs of sub_180126EFC @ 0x180126EFC
 * Callers:
 *     sub_180127304 @ 0x180127304 (sub_180127304.c)
 *     sub_180127374 @ 0x180127374 (sub_180127374.c)
 * Callees:
 *     sub_18012632C @ 0x18012632C (sub_18012632C.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180126EFC(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 32LL )
  {
    sub_180127148(a4);
    a4 += 32;
  }
  sub_18012632C(a4, a4);
  return a4;
}
