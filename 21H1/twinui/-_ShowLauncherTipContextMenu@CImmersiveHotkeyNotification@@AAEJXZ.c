/*
 * XREFs of ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028199F
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPAUHWND__@@@Z @ 0x1027B4A3 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPA.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu(CImmersiveHotkeyNotification *this)
{
  void *MonitorForHotkeyNotification; // eax
  void *Service; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  IUnknown *punk; // [esp+14h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  punk = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  MonitorForHotkeyNotification = (void *)CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                           this,
                                           (struct IImmersiveMonitor **)&punk,
                                           0);
  Service = MonitorForHotkeyNotification;
  if ( (int)MonitorForHotkeyNotification >= 0 )
  {
    ppvOut[0] = 0;
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    Service = (void *)IUnknown_QueryService(
                        punk,
                        &IID_ILauncherTipContextMenu,
                        &_GUID_b8c1db5f_cbb3_48bc_afd9_ce6b880c79ed,
                        ppvOut);
    if ( (int)Service >= 0 )
    {
      Service = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut[0] + 12))(
                          *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
                          ppvOut[0],
                          0);
      if ( (int)Service >= 0 )
      {
LABEL_8:
        LOBYTE(v11) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
        goto LABEL_9;
      }
      v4 = 995;
    }
    else
    {
      v4 = 994;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service,
      v6,
      v7,
      v8);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    991,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    MonitorForHotkeyNotification,
    v6,
    v7,
    v8);
LABEL_9:
  v11 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  return Service;
}
