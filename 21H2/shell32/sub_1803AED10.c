/*
 * XREFs of sub_1803AED10 @ 0x1803AED10
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1803AF0E4 @ 0x1803AF0E4 (sub_1803AF0E4.c)
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 */

__int64 __fastcall sub_1803AED10(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-1098h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-1090h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+40h] [rbp-1088h] BYREF
  WCHAR pszCanonicalized[2088]; // [rsp+50h] [rbp-1078h] BYREF

  pcchCanonicalized[0] = 2084;
  v6 = UrlCanonicalizeW(a4, pszCanonicalized, pcchCanonicalized, 0x4000000u);
  if ( v6 >= 0 )
  {
    v6 = SHParseDisplayName(pszCanonicalized, 0LL, &ppidl, 0, 0LL);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v6 = sub_1803AF0E4(a1 - 8, a2, ppidl, &v8);
      if ( v6 >= 0 )
        v6 = sub_1803AF884(a1 - 8, a2, v8);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v6;
}
