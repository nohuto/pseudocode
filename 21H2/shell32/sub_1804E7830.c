/*
 * XREFs of sub_1804E7830 @ 0x1804E7830
 * Callers:
 *     sub_1804E7870 @ 0x1804E7870 (sub_1804E7870.c)
 * Callees:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 */

__int64 __fastcall sub_1804E7830(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 == 279 )
    sub_1804EC884(a1 - 24, a3);
  else
    v5 = -2147467263;
  if ( a5 )
    *a5 = 0LL;
  return v5;
}
