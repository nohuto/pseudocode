/*
 * XREFs of ??1CLockScreenApplicationFlyout@@AAE@XZ @ 0x102B0FD3
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ @ 0x101AEB57 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ.c)
 *     ?SafeCloseHandle@@YGHPAPAX@Z @ 0x102B11FF (-SafeCloseHandle@@YGHPAPAX@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(CLockScreenApplicationFlyout *this)
{
  int v2; // ecx
  void **v3; // [esp+0h] [ebp-4h]

  *(_DWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  v2 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeCloseHandle(v3);
  *((_DWORD *)this + 147) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 588);
  if ( *((int *)this + 1) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
    *((_DWORD *)this + 1) = -2147024875;
  }
}
