/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PAUIPickerInternal@@@Z @ 0x10311646
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UAGJXZ @ 0x1030A2C0 (-DestroyViewWindow@CAppInstanceView@@UAGJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UAGXXZ @ 0x1030E320 (-OnSplashScreenDismissed@CAppInstanceView@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CAppInstanceView::_OnApplicationActivationComplete(int this, int a2, void *a3)
{
  void *v4; // eax
  void *v5; // ecx
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF

  v4 = a3;
  ppvOut[0] = a3;
  if ( a3 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
    v4 = ppvOut[0];
  }
  ppvOut[3] = 0;
  if ( !v4 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(this + 16),
           &IID_IPickerInternal,
           &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           ppvOut) < 0 )
      goto LABEL_7;
    v4 = ppvOut[0];
  }
  (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v4 + 52))(*(_DWORD *)(*(_DWORD *)v4 + 52), v4, a2);
LABEL_7:
  if ( !CAutoHandle_Policy<void *>::IsEmpty(*(void **)(this + 132)) )
    SetEvent(v5);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
}
