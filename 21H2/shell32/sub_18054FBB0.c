/*
 * XREFs of sub_18054FBB0 @ 0x18054FBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180550238 @ 0x180550238 (sub_180550238.c)
 */

__int64 __fastcall sub_18054FBB0(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( *a3 == 11 && a4 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_WORD *)a4 = 11;
    *(_WORD *)(a4 + 8) = sub_180550238(11LL, a2, 1LL, (unsigned int)(__int16)a3[4]);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
