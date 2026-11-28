/*
 * XREFs of sub_1802B3CEC @ 0x1802B3CEC
 * Callers:
 *     sub_1802B1930 @ 0x1802B1930 (sub_1802B1930.c)
 * Callees:
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     sub_1800CD1B4 @ 0x1800CD1B4 (sub_1800CD1B4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B30E8 @ 0x1802B30E8 (sub_1802B30E8.c)
 *     sub_1802B3DDC @ 0x1802B3DDC (sub_1802B3DDC.c)
 */

__int64 __fastcall sub_1802B3CEC(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  _WORD v9[80]; // [rsp+30h] [rbp-B8h] BYREF

  v3 = -2147024809;
  if ( a2 )
  {
    v3 = sub_1802B30E8((__int64)a2, 1);
    if ( v3 >= 0 )
    {
      v5 = sub_1802B3DDC(v4, 0LL, 2LL);
      v7 = sub_1802B3DDC(v6, 0LL, 3LL);
      v3 = 0;
      if ( v5 < 0 )
        v3 = v5;
      if ( v7 < 0 )
        v3 = v7;
      if ( sub_1800CD1B4(a2, (__int64)v9) >= 0 && v9[0] && v9[39] )
        sub_180084FE0((__int64)L"http");
      RegCloseKey(0LL);
    }
  }
  return (unsigned int)v3;
}
