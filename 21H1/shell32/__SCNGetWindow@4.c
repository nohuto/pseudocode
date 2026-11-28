/*
 * XREFs of __SCNGetWindow@4 @ 0x69913623
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IAEJXZ @ 0x698FC2BA (-_ActivateView@CDesktopBrowser@@IAEJXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69913564 (-SHChangeNotifyTransmit@@YGXJIPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AAEJXZ @ 0x69944DF4 (-_Validate@CChangeRouterProxy@@AAEJXZ.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ @ 0x69AB311D (-CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3AF0 (-OnBroken@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z @ 0x69AB4D72 (-s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z.c)
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4DD2 (-s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SCNSystemInitialize@0 @ 0x69AB4F60 (_SCNSystemInitialize@0.c)
 *     _SHChangeNotifyAutoplayDrive@4 @ 0x69AB4F70 (_SHChangeNotifyAutoplayDrive@4.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 * Callees:
 *     ?_GetDesktop@@YGPAUHWND__@@XZ @ 0x698FA7D9 (-_GetDesktop@@YGPAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YGXPAPAUHWND__@@@Z @ 0x6996487F (-SCNInitialize@@YGXPAPAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YGHXZ @ 0x6996BEF6 (-_IsImpersonating@@YGHXZ.c)
 *     _SHIsCurrentThreadOnUserDesktop@0 @ 0x69A6702A (_SHIsCurrentThreadOnUserDesktop@0.c)
 */

int __thiscall _SCNGetWindow(void *this)
{
  HWND *v2; // eax
  int v4; // esi
  HWND *v5; // [esp+0h] [ebp-8h]

  if ( *(_DWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(_DWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( this == (void *)1 )
  {
LABEL_5:
    Global_WindowsStorage_hwndSCN();
    SCNInitialize(v5);
    return *(_DWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !_GetDesktop() )
  {
    if ( this != (void *)2 || !SHIsCurrentThreadOnUserDesktop() )
      return *(_DWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_5;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !_IsImpersonating() )
  {
    *(_DWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_DWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
