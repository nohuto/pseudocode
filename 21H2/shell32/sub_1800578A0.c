/*
 * XREFs of sub_1800578A0 @ 0x1800578A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1800578A0()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800C41E4(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"FavoritesRemovedChanges",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 0;
  return v1;
}
