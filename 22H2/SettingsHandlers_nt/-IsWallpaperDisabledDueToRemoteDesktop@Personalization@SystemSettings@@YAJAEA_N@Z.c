/*
 * XREFs of ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180129C18
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801005E0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180129CF0 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     GetCurrentProcessId_0 @ 0x180226F1B (GetCurrentProcessId_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
        SystemSettings::Personalization *this,
        bool *a2)
{
  bool v3; // bl
  DWORD CurrentProcessId_0; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId_0 = GetCurrentProcessId_0();
    if ( ProcessIdToSessionId(CurrentProcessId_0, pSessionId) )
    {
      if ( (int)StringCchPrintfW((wchar_t *)SubKey, 260LL, L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
        v3 = RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
