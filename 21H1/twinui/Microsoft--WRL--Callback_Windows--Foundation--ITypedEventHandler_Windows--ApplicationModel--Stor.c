/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___ @ 0x101369ED
 * Callers:
 *     _lambda_71bd5d3302ef031a8aa61eecda552bad_::operator() @ 0x10138A70 (_lambda_71bd5d3302ef031a8aa61eecda552bad_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___ @ 0x10136A66 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10136A66.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___(&v6);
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
