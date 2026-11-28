/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BEAA (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BF59 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x101E5CDC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLa.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPAUHWND__@@@Z @ 0x1027B4A3 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPA.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z @ 0x103D05AC (-SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z.c)
 */

HRESULT __thiscall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        struct CExecuteItem *a2,
        const WCHAR *pszItem)
{
  HRESULT v3; // esi
  IShellItem *v4; // edi
  void *v5; // eax
  void *v6; // eax
  void *MonitorForHotkeyNotification; // eax
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  HMONITOR v12; // [esp+14h] [ebp-24h] BYREF
  CImmersiveHotkeyNotification *v13; // [esp+18h] [ebp-20h]
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+20h] [ebp-18h] BYREF
  struct IImmersiveMonitor *v16; // [esp+24h] [ebp-14h] BYREF
  int v17[3]; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v13 = this;
  ppv = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, pszItem, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v4 = (IShellItem *)ppv;
    SafeRelease<IImageList2>((int *)a2 + 32);
    v5 = (void *)SHCreateShellItemArrayFromShellItem(v4, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a2 + 32);
    v3 = (HRESULT)v5;
    if ( (int)v5 >= 0 )
    {
      *((_DWORD *)a2 + 1) |= 0x400u;
      v17[0] = 0;
      LOBYTE(v18) = 1;
      v14 = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
      v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                     v17,
                     &v14);
      v3 = (HRESULT)v6;
      if ( (int)v6 >= 0 )
      {
        *(_DWORD *)(v17[0] + 88) = 1;
        *(_DWORD *)(v17[0] + 92) = 1;
        v16 = 0;
        LOBYTE(v18) = 2;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
        MonitorForHotkeyNotification = (void *)CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                                 v13,
                                                 &v16,
                                                 0);
        v3 = (HRESULT)MonitorForHotkeyNotification;
        if ( (int)MonitorForHotkeyNotification >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, HMONITOR *))(*(_DWORD *)v16 + 20))(
                 *(_DWORD *)(*(_DWORD *)v16 + 20),
                 v16,
                 &v12) >= 0 )
            CExecuteItem::SetInvokePointFromMonitor(a2, v12);
          v3 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            762,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            MonitorForHotkeyNotification,
            v9,
            v10,
            v11);
        }
        LOBYTE(v18) = 1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          757,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v6,
          v9,
          v10,
          v11);
      }
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        754,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v5,
        v9,
        v10,
        v11);
    }
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
