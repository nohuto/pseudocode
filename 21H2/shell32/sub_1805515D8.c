/*
 * XREFs of sub_1805515D8 @ 0x1805515D8
 * Callers:
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805515D8(__int64 a1)
{
  __int16 v1; // ax
  unsigned int v2; // r8d
  __int64 v4; // rcx
  __int64 v5; // xmm1_8

  v1 = *(_WORD *)a1;
  v2 = 0;
  if ( *(_WORD *)a1 == 16396 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v1 = 16396;
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      *(_OWORD *)a1 = *(_OWORD *)v4;
      *(_QWORD *)(a1 + 16) = v5;
      v1 = *(_WORD *)a1;
    }
  }
  if ( v1 == 2 || v1 == 3 )
    return *(unsigned __int16 *)(a1 + 8);
  return v2;
}
