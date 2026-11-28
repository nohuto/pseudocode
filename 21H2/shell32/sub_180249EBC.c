/*
 * XREFs of sub_180249EBC @ 0x180249EBC
 * Callers:
 *     sub_180045454 @ 0x180045454 (sub_180045454.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180249EBC(LPCWSTR lpSubKey)
{
  unsigned int v1; // ebx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( lpSubKey && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hkey) )
  {
    LOBYTE(v1) = SHRegGetValueW(hkey, 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
  }
  return v1;
}
