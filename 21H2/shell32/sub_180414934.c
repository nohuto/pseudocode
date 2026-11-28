/*
 * XREFs of sub_180414934 @ 0x180414934
 * Callers:
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180414934(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( sub_1800C41E4(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopOptimization",
         a2,
         &v4) >= 0 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }
    else if ( !v4 )
    {
      return 2;
    }
  }
  return v2;
}
