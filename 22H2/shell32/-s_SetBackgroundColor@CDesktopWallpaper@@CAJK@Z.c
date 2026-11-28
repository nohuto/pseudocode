/*
 * XREFs of ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x1804F7D74
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6594 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

int __fastcall CDesktopWallpaper::s_SetBackgroundColor(COLORREF a1)
{
  int result; // eax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  COLORREF aRgbValues; // [rsp+30h] [rbp-38h] BYREF
  INT aElements; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v7[16]; // [rsp+38h] [rbp-30h] BYREF

  aRgbValues = a1;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v4 = BYTE2(a1);
    v3 = BYTE1(a1);
    result = StringCchPrintfW(v7, 16LL, L"%d %d %d", (unsigned __int8)a1, v3, v4);
    if ( result >= 0 )
      return SHRegSetString(HKEY_CURRENT_USER, L"Control Panel\\Colors", L"Background", (BYTE *)v7);
  }
  return result;
}
