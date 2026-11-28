/*
 * XREFs of sub_18033E8A0 @ 0x18033E8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18033E8A0()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesRemovedChanges",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 0;
  return v1;
}
