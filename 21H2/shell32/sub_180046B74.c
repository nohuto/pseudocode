/*
 * XREFs of sub_180046B74 @ 0x180046B74
 * Callers:
 *     sub_18009CBA0 @ 0x18009CBA0 (sub_18009CBA0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 *     sub_18038C3CC @ 0x18038C3CC (sub_18038C3CC.c)
 *     sub_1804214E0 @ 0x1804214E0 (sub_1804214E0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180046B74(unsigned __int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
