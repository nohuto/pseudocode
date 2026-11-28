/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FF80
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_3c5e10aa3e334c56f096e2f34a700beb___1_IInspectable___unsigned_char___lambda_3c5e10aa3e334c56f096e2f34a700beb___ @ 0x1010314B (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_1010314B.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43 (-InternalRelease@-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 16))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
