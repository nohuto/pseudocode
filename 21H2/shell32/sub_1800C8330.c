/*
 * XREFs of sub_1800C8330 @ 0x1800C8330
 * Callers:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800CAAE8 @ 0x1800CAAE8 (sub_1800CAAE8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800C8418 @ 0x1800C8418 (sub_1800C8418.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C8330(int a1, WCHAR *a2)
{
  int v4; // ebx
  char *v5; // r8
  char v7[16]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( (int)sub_1800C8418(pszPath) >= 0 )
  {
    v4 = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
    if ( v4 >= 0 )
    {
      if ( a1 < 0 )
      {
        v5 = (char *)L"Wallpaper";
      }
      else
      {
        v4 = sub_180093F10(v7, 5LL, (const char *)L"_%3.3d", (unsigned int)a1);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v5 = v7;
      }
      v4 = sub_1800AF960(pszPath, 260LL, (__int64)v5);
      if ( v4 >= 0 )
        return (unsigned int)PathCchCanonicalize(a2, 0x104uLL, pszPath);
    }
  }
  return (unsigned int)v4;
}
