/*
 * XREFs of _SCNGetWindow @ 0x180076754
 * Callers:
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180076664 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18009D200 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FAE0 (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0960 (-OnBroken@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x1802A2450 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A250C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SCNSystemInitialize @ 0x1802A2740 (SCNSystemInitialize.c)
 *     SHChangeNotifyAutoplayDrive @ 0x1802A2768 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x1802A2860 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800918C4 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800CD218 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800D3A08 (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x18023D60C (SHIsCurrentThreadOnUserDesktop.c)
 */

__int64 __fastcall SCNGetWindow(int a1)
{
  HWND *v2; // rax
  __int64 v4; // rbx
  HWND *v5; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_8:
    v5 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v5);
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !_GetDesktop() )
  {
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_8;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
