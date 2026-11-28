/*
 * XREFs of sub_180503348 @ 0x180503348
 * Callers:
 *     sub_180501030 @ 0x180501030 (sub_180501030.c)
 *     sub_1805021F0 @ 0x1805021F0 (sub_1805021F0.c)
 * Callees:
 *     sub_180067844 @ 0x180067844 (sub_180067844.c)
 *     sub_1800B4290 @ 0x1800B4290 (sub_1800B4290.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 */

__int64 __fastcall sub_180503348(__int64 a1, int a2, int a3)
{
  int v4; // edi
  char v5; // si
  unsigned int v7; // [rsp+30h] [rbp-238h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-234h] BYREF
  _WORD v9[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 1477) && (*(_DWORD *)(a1 + 612) != a2 || *(_DWORD *)(a1 + 616) != a3)
    || (int)sub_1800B4290(a1, v8, &v7) >= 0 && (*(_DWORD *)(a1 + 1472) > v7 || *(_DWORD *)(a1 + 1468) > v8[0]) )
  {
    v5 = 1;
  }
  if ( *(_BYTE *)(a1 + 1476) )
  {
    if ( v5 )
    {
      v4 = sub_180502140(a1, v9, 0x104u);
      if ( v4 >= 0 )
      {
        if ( v9[0] )
        {
          v4 = sub_180067844(a1);
          if ( v4 >= 0 )
            v4 = sub_1800D0930(a1, (__int64)v9, 0, 1);
        }
      }
    }
  }
  *(_BYTE *)(a1 + 1476) = 0;
  return (unsigned int)v4;
}
