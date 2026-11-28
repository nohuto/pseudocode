/*
 * XREFs of ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x69C8F810
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc@<eax>(
        HMONITOR a1,
        HDC a2,
        LPRECT a3,
        LPARAM a4)
{
  int v5; // eax
  LONG v6; // ecx
  LONG v7; // eax
  va_list v8; // edi
  unsigned __int32 v9; // edx
  const unsigned __int16 *v11; // [esp+0h] [ebp-220h]
  unsigned int v12; // [esp+4h] [ebp-21Ch]
  int v13; // [esp+10h] [ebp-210h]
  struct tagRECT v14; // [esp+14h] [ebp-20Ch] BYREF

  v5 = *(_DWORD *)(a4 + 44) + 1;
  *(_DWORD *)(a4 + 44) = v5;
  v6 = a3->right - a3->left;
  v13 = v5;
  v7 = a3->bottom - a3->top;
  v8 = (va_list)v6;
  if ( v6 <= v7 )
    v8 = (va_list)(a3->bottom - a3->top);
  v9 = *(_DWORD *)(a4 + 48);
  if ( v9 <= (unsigned int)v8 )
  {
    v9 = a3->right - a3->left;
    if ( v6 <= v7 )
      v9 = a3->bottom - a3->top;
  }
  *(_DWORD *)(a4 + 48) = v9;
  return StringCchPrintfW(v8, (unsigned __int16 *)&v14, 260, L"legacy_monitor_%3.3d", v13) >= 0
      && CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
           a1,
           a4,
           (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&v14,
           *(HMONITOR *)(a4 + 44),
           *a3,
           v11,
           v12) >= 0;
}
