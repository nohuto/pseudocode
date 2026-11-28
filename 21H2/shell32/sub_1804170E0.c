/*
 * XREFs of sub_1804170E0 @ 0x1804170E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

__int64 __fastcall sub_1804170E0(__int64 a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = sub_180048740((volatile __int64 *)(a1 + 96), a2);
  v4 = 0;
  if ( v3 )
    *(_DWORD *)(a1 + 56) |= 0x80u;
  else
    return (unsigned int)-2147024882;
  return v4;
}
