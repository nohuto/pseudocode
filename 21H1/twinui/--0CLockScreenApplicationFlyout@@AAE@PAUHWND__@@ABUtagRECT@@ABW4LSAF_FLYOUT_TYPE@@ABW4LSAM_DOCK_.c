/*
 * XREFs of ??0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B0F11
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CLockScreenApplicationFlyout *__thiscall CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(
        CLockScreenApplicationFlyout *this,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAF_FLYOUT_TYPE *a4,
        const enum LSAM_DOCK_LOCATION *a5)
{
  char v6; // al
  CLockScreenApplicationFlyout *result; // eax
  int v8; // [esp-4h] [ebp-10h]

  *(_DWORD *)this = &CSafeElementListenerCB::`vftable';
  v6 = IsComCtl32Present((int)this);
  *((_DWORD *)this + 2) = 65538;
  *((_DWORD *)this + 1) = -2147024875;
  v8 = v6 != 0 ? 0 : 2;
  *((_DWORD *)this + 3) = v8;
  *((_DWORD *)this + 1) = CDUIResourceManager::InitThread(&g_resmgrLockScreenFlyoutDUI, 65538, v8);
  *(_DWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  *((_DWORD *)this + 4) = *(_DWORD *)a4;
  *((_DWORD *)this + 5) = *(_DWORD *)a5;
  *((_DWORD *)this + 6) = a2;
  *(struct tagRECT *)((char *)this + 28) = *a3;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 149) = 0;
  *((_DWORD *)this + 150) = 0;
  *((_DWORD *)this + 147) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 152) = 0;
  *((_BYTE *)this + 612) = 0;
  *((_WORD *)this + 31) = 0;
  result = this;
  *((_DWORD *)this + 151) = -2147023673;
  return result;
}
