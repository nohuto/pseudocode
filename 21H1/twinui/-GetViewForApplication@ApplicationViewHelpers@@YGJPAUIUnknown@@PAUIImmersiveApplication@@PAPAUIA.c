/*
 * XREFs of ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 *     ?MinimizeApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x101B1DD0 (-MinimizeApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z @ 0x101B2EFD (-_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge ApplicationViewHelpers::GetViewForApplication@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        ApplicationViewHelpers *this,
        struct IUnknown *a4,
        struct IImmersiveApplication *a5,
        struct IApplicationView **a6)
{
  void *v8; // eax
  int v9; // esi
  unsigned int v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  int v13; // [esp+8h] [ebp-Ch]
  void *ppvOut; // [esp+10h] [ebp-4h] BYREF

  ppvOut = 0;
  *(_DWORD *)this = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&ppvOut);
  v8 = (void *)IUnknown_QueryService(
                 a2,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &ppvOut);
  v9 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v8,
      v11,
      v12,
      v13);
  }
  else
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, int, ApplicationViewHelpers *))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           a1,
           this);
    if ( v9 >= 0 )
      v9 = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&ppvOut);
  return v9;
}
