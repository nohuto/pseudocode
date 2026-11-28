/*
 * XREFs of sub_180331404 @ 0x180331404
 * Callers:
 *     sub_1803314E4 @ 0x1803314E4 (sub_1803314E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180331404(__int64 a1, unsigned int a2, int a3, unsigned __int8 a4)
{
  unsigned int v4; // r10d
  double v5; // xmm3_8

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (double)a4 / 255.0;
    return (unsigned __int8)(int)((double)(unsigned __int8)a3 * (1.0 - v5) + (double)(unsigned __int8)a2 * v5) | ((unsigned __int8)(int)((double)BYTE1(a3) * (1.0 - v5) + (double)BYTE1(a2) * v5) << 8) | ((unsigned __int8)(int)((double)BYTE2(a3) * (1.0 - v5) + (double)BYTE2(a2) * v5) << 16);
  }
  return v4;
}
