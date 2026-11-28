/*
 * XREFs of sub_18058BA10 @ 0x18058BA10
 * Callers:
 *     sub_1801516F8 @ 0x1801516F8 (sub_1801516F8.c)
 *     sub_18058BA40 @ 0x18058BA40 (sub_18058BA40.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 */

__int64 __fastcall sub_18058BA10(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_18003EE20(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
