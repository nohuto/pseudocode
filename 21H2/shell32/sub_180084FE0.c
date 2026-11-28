/*
 * XREFs of sub_180084FE0 @ 0x180084FE0
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1802B3CEC @ 0x1802B3CEC (sub_1802B3CEC.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 *     sub_180549E34 @ 0x180549E34 (sub_180549E34.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     sub_180085104 @ 0x180085104 (sub_180085104.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180084FE0(__int64 a1)
{
  int v2; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v7[520]; // [rsp+48h] [rbp-B8h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    Buffer[3] = 42;
    v2 = sub_180092E30(v7, 256LL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      sub_180018090((__int64 *)&pbc);
      v2 = sub_18004F828(0LL, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v2 = sub_180085104(pbc);
        if ( v2 >= 0 )
        {
          v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
          if ( v2 >= 0 )
          {
            SHChangeNotify(0x8000000, 0, ppidl, 0LL);
            CoTaskMemFree(ppidl);
          }
        }
      }
      sub_180018090((__int64 *)&pbc);
    }
  }
  return (unsigned int)v2;
}
