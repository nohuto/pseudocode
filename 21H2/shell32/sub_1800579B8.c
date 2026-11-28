/*
 * XREFs of sub_1800579B8 @ 0x1800579B8
 * Callers:
 *     sub_1800576B0 @ 0x1800576B0 (sub_1800576B0.c)
 *     sub_18049BDCC @ 0x18049BDCC (sub_18049BDCC.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1800579B8()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800C41E4(
         -2147483646LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         L"FavoritesRemovedChanges",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 0;
  return v1;
}
