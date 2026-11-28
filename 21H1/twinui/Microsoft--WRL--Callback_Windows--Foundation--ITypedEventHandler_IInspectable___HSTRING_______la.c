/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___ @ 0x1014C7A9
 * Callers:
 *     _lambda_a2c033d25485d9ed96394aab7898f4ec_::operator() @ 0x1014CAF3 (_lambda_a2c033d25485d9ed96394aab7898f4ec_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___1_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___ @ 0x1014C7D7 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_1014C7D7.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___1_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v4);
  }
  return this;
}
