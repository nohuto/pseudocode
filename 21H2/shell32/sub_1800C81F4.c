/*
 * XREFs of sub_1800C81F4 @ 0x1800C81F4
 * Callers:
 *     sub_1800C63D4 @ 0x1800C63D4 (sub_1800C63D4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C81F4(LPWSTR pszDest)
{
  int v2; // ebx
  int v3; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = SHGetKnownFolderPath_0(&stru_1806216A8, 0x8000u, 0LL, &ppszPath);
  if ( v2 >= 0 )
  {
    v2 = sub_180092E30(pszPath, 260LL, (__int64)ppszPath);
    if ( v2 >= 0 )
    {
      if ( !PathAddBackslashW(pszPath)
        || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\")
        || ((v3 = SHCORE_290(0LL, pszPath, 0LL)) != 0 && v3 != 183 ? (v2 = sub_1800B4744()) : (v2 = 0),
            v2 >= 0 && !PathCombineW(pszDest, pszPath, L"slideshow.ini")) )
      {
        v2 = -2147024774;
      }
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v2;
}
