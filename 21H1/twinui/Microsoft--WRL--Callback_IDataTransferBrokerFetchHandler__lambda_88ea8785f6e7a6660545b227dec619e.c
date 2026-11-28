/*
 * XREFs of Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___ @ 0x1014A260
 * Callers:
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___1___lambda_88ea8785f6e7a6660545b227dec619ee___ @ 0x1014A454 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IDataTr.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___1___lambda_88ea8785f6e7a6660545b227dec619ee___(&v6);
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
