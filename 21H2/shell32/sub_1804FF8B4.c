/*
 * XREFs of sub_1804FF8B4 @ 0x1804FF8B4
 * Callers:
 *     sub_180500044 @ 0x180500044 (sub_180500044.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1804FF8B4(IPropertyBag *a1, int a2, unsigned int a3, WCHAR *a4, int a5, int *a6)
{
  int Str; // ebx
  PWSTR v10; // rax
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1078h] BYREF

  Str = -2147024809;
  if ( a3 < 5 )
  {
    Str = sub_180092E30(pszStart, 2084LL, (__int64)off_1805FDC78[a3]);
    if ( Str >= 0 )
    {
      if ( a2 )
      {
        v10 = StrChrW_0(pszStart, 0x3Au);
        if ( v10 )
          *v10 = 59;
      }
      Str = PSPropertyBag_ReadStr(a1, pszStart, a4, 260);
      if ( Str >= 0 )
        *a6 = PathParseIconLocationW(a4);
    }
  }
  return (unsigned int)Str;
}
