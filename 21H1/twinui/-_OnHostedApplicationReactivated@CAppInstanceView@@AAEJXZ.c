/*
 * XREFs of ?_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ @ 0x103116D8
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABUtagRECT@@PAUIInspectable@@PA_N@Z @ 0x10310609 (-_EnsureApplicationActivated@CAppInstanceView@@AAEJPAUHWND__@@PBG1W4ACTIVATEOPTIONSINTERNAL@@ABU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030736C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UAGJW4HOSTED_APP_LAUNCH_MODE@@PBG@Z @ 0x1030F410 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UAGJW4HOSTED_APP_LAUNCH_MODE@@PBG@Z.c)
 */

int __thiscall CAppInstanceView::_OnHostedApplicationReactivated(CAppInstanceView *this)
{
  int v2; // edi
  int v4[3]; // [esp+10h] [ebp-10h] BYREF
  int v5; // [esp+1Ch] [ebp-4h]

  v2 = 0;
  CAppInstanceView::SetAppLaunchModeAndStartLocationPath((int)this + 32, 1, 0);
  if ( *((_DWORD *)this + 42) )
  {
    v4[0] = 0;
    v5 = 0;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(
           (CAppInstanceView *)((char *)this + 168),
           v4);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4[0] + 24))(*(_DWORD *)(*(_DWORD *)v4[0] + 24), v4[0]);
    v5 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  }
  return v2;
}
