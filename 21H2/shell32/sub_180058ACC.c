/*
 * XREFs of sub_180058ACC @ 0x180058ACC
 * Callers:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 *     sub_1800414F0 @ 0x1800414F0 (sub_1800414F0.c)
 *     sub_1800589E0 @ 0x1800589E0 (sub_1800589E0.c)
 *     sub_1802136B0 @ 0x1802136B0 (sub_1802136B0.c)
 *     sub_180235F94 @ 0x180235F94 (sub_180235F94.c)
 *     sub_180236340 @ 0x180236340 (sub_180236340.c)
 *     sub_18023675C @ 0x18023675C (sub_18023675C.c)
 *     sub_1803B0020 @ 0x1803B0020 (sub_1803B0020.c)
 *     sub_1803DB210 @ 0x1803DB210 (sub_1803DB210.c)
 *     sub_1804ECE68 @ 0x1804ECE68 (sub_1804ECE68.c)
 *     sub_1805463A8 @ 0x1805463A8 (sub_1805463A8.c)
 *     sub_180583978 @ 0x180583978 (sub_180583978.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180058ACC(_BYTE *a1, __int64 a2, __int64 a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  char v6; // al
  _BYTE *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = a1[v5];
        if ( !v6 )
          break;
        *a1++ = v6;
        --a2;
      }
      while ( a2 );
    }
    v7 = a1 - 1;
    if ( a2 )
      v7 = a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
