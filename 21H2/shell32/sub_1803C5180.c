/*
 * XREFs of sub_1803C5180 @ 0x1803C5180
 * Callers:
 *     sub_1803C63F0 @ 0x1803C63F0 (sub_1803C63F0.c)
 *     sub_180457620 @ 0x180457620 (sub_180457620.c)
 *     sub_180457748 @ 0x180457748 (sub_180457748.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_18058D1DC @ 0x18058D1DC (sub_18058D1DC.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1803C5180(__int64 a1, _WORD *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v6; // esi
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
    ++v2;
  while ( a2[v2] );
  if ( (int)v2 > 0 )
  {
    v6 = (v2 + *(_DWORD *)(a1 + 8) + 513) & 0xFFFFFE00;
    if ( v6 <= *(_DWORD *)(a1 + 12) )
    {
      v5 = 0;
    }
    else if ( v6 >= 0x7FFFFDFF )
    {
      v5 = -2147024882;
    }
    else
    {
      v8[0] = 0LL;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      v5 = sub_180048880((__int64)v8, (v6 * (unsigned __int128)2uLL) >> 64, *(void **)a1, 2LL * v6, v8);
      if ( v5 < 0 )
        return (unsigned int)v5;
      *(_QWORD *)a1 = v8[0];
      *(_DWORD *)(a1 + 12) = v6;
    }
    if ( v5 >= 0 )
    {
      memcpy((void *)(*(_QWORD *)a1 + 2LL * *(unsigned int *)(a1 + 8)), a2, 2LL * ((int)v2 + 1));
      *(_DWORD *)(a1 + 8) += v2 + 1;
      *(_WORD *)(*(_QWORD *)a1 + 2LL * *(unsigned int *)(a1 + 8)) = 0;
    }
  }
  return (unsigned int)v5;
}
