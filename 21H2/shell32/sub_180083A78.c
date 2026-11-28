/*
 * XREFs of sub_180083A78 @ 0x180083A78
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180083A78(__int64 a1, const WCHAR *a2)
{
  BOOL v3; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
         0,
         0x20019u,
         &hkey)
    || (LOBYTE(v3) = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v3) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
            0,
            0x20019u,
            &hkey) )
    {
      v3 = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hkey);
    }
  }
  return v3;
}
