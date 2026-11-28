/*
 * XREFs of _lambda_5498281d66cc461ecb08a0264ef310dd_::operator() @ 0x103202BB
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_5498281d66cc461ecb08a0264ef310dd___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::Invoke @ 0x10320BB0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10320BB0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1031FCA1 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 */

int __thiscall lambda_5498281d66cc461ecb08a0264ef310dd_::operator()(Microsoft::WRL::WeakRef *this, int a2, int *a3)
{
  int v4; // edx
  int v5; // ecx
  int v7; // [esp+10h] [ebp-14h] BYREF
  int v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v4 = *a3;
  LOBYTE(v7) = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, int *))(v4 + 24))(*(_DWORD *)(v4 + 24), a3, &v7) >= 0 )
  {
    v8[0] = 0;
    v9 = 0;
    if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame>>>(this, v8) >= 0 )
    {
      if ( v8[0] )
      {
        v5 = *(_DWORD *)(v8[0] + 100);
        if ( v5 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v5 + 12))(
            *(_DWORD *)(*(_DWORD *)v5 + 12),
            v5,
            0,
            v7);
      }
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  return 0;
}
