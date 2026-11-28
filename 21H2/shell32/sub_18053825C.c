/*
 * XREFs of sub_18053825C @ 0x18053825C
 * Callers:
 *     sub_1803E7EB0 @ 0x1803E7EB0 (sub_1803E7EB0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053825C(HKEY hkey, int a2, _WORD *a3)
{
  int v5; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszValue[16]; // [rsp+38h] [rbp-40h] BYREF

  pcbData = 2085;
  v5 = sub_180093F10((char *)pszValue, 15LL, (const char *)L"url%lu", (unsigned int)(a2 + 1));
  if ( v5 >= 0 )
  {
    pcbData *= 2;
    if ( SHQueryValueExW(hkey, pszValue, 0LL, 0LL, a3, &pcbData) )
    {
      *a3 = 0;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
