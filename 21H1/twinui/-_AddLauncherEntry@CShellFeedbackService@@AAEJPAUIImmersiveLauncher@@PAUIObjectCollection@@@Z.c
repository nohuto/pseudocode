/*
 * XREFs of ?_AddLauncherEntry@CShellFeedbackService@@AAEJPAUIImmersiveLauncher@@PAUIObjectCollection@@@Z @ 0x10265775
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z @ 0x1026557F (-_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z.c)
 */

HRESULT __thiscall CShellFeedbackService::_AddLauncherEntry(
        IUnknown **this,
        IUnknown *punk,
        struct IObjectCollection *a3)
{
  HRESULT Window; // edi
  CShellFeedbackService *v4; // ecx
  void *v5; // ecx
  HWND phwnd; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  ppvOut = 0;
  v9 = 0;
  Window = IUnknown_QueryService(
             this[2],
             &IID_IRealmActivationHistory,
             &_GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &ppvOut);
  if ( Window >= 0 )
  {
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window >= 0 )
      Window = CShellFeedbackService::_AddClassicAppEntry(v4, phwnd, a3);
  }
  v9 = -1;
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return Window;
}
