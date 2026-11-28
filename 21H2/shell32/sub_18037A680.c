/*
 * XREFs of sub_18037A680 @ 0x18037A680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037A680(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  hkey = 0LL;
  sub_180088C28(&hkey, 0LL);
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0x20006u,
         &hkey) )
  {
    v3 = 1;
  }
  else
  {
    SHDeleteKeyW(hkey, a2);
    v3 = 0;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
