/*
 * XREFs of ?IsViewOnMonitor@ApplicationViewHelpers@@YG_NPAUIApplicationView@@PAUIImmersiveMonitor@@@Z @ 0x101BC19A
 * Callers:
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E8B90 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITO.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __fastcall ApplicationViewHelpers::IsViewOnMonitor(int a1, int a2)
{
  bool v3; // bl
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v3 = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 40))(
                 *(_DWORD *)(*(_DWORD *)a1 + 40),
                 a1,
                 &v11);
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a2 + 48))(
                       *(_DWORD *)(*(_DWORD *)a2 + 48),
                       a2,
                       v11,
                       &v10),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v5,
      v7,
      v8,
      v9);
  }
  else
  {
    v3 = v10 != 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  return v3;
}
