/*
 * XREFs of sub_1804BA99C @ 0x1804BA99C
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     sub_1804BAAAC @ 0x1804BAAAC (sub_1804BAAAC.c)
 */

__int64 __fastcall sub_1804BA99C(__int64 a1, __int64 a2)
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
    if ( is_mul_ok(v6, 0x220uLL) )
    {
      v3 = sub_180048880(v6, (v6 * (unsigned __int128)0x220uLL) >> 64, 0LL, 544 * v6, (_QWORD *)(a1 + 16));
      if ( v3 >= 0 )
      {
        sub_1804BAAAC(a1, a2, 0LL, *(_QWORD *)(a1 + 8));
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
