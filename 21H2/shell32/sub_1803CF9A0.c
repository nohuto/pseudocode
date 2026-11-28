/*
 * XREFs of sub_1803CF9A0 @ 0x1803CF9A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803CF9A0(__int64 a1, int a2)
{
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  pvData = a2;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
    L"FavoritesChanges",
    4u,
    &pvData,
    4u);
  return 0LL;
}
