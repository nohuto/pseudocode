/*
 * XREFs of sub_1804856A4 @ 0x1804856A4
 * Callers:
 *     sub_180488A80 @ 0x180488A80 (sub_180488A80.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     sub_180485730 @ 0x180485730 (sub_180485730.c)
 */

__int64 __fastcall sub_1804856A4(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v3 = sub_180048880(v6, (v6 * (unsigned __int128)8u) >> 64, 0LL, 8 * v6, (_QWORD *)(a1 + 16));
      if ( v3 >= 0 )
      {
        sub_180485730(a1, a2, 0LL, *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
