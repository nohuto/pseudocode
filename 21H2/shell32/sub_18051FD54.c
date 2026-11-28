/*
 * XREFs of sub_18051FD54 @ 0x18051FD54
 * Callers:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 */

__int64 __fastcall sub_18051FD54(__int64 a1)
{
  unsigned int IsUNCW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsUNCW = 0;
  if ( (int)sub_18029C044(a1, 0x80058000, &pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
