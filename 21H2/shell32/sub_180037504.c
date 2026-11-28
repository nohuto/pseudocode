/*
 * XREFs of sub_180037504 @ 0x180037504
 * Callers:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1804E4C20 @ 0x1804E4C20 (sub_1804E4C20.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180037504(int *a1)
{
  unsigned int v2; // ebx
  int v4; // eax
  int *v5; // rcx
  char v6; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  if ( (int)sub_1800546DC(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              (unsigned int)L"WallpaperStyle",
              2,
              (__int64)pszSrc,
              20) >= 0 )
  {
    v4 = StrToIntW(pszSrc);
    v5 = (int *)&v6;
    v2 = 1;
    if ( a1 )
      v5 = a1;
    *v5 = v4;
  }
  return v2;
}
