/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___ @ 0x10137735
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___ @ 0x10136A66 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10136A66.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101377AA (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PAVAppInstallIte.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>();
  Microsoft::WRL::WeakRef::WeakRef(this + 3, a2);
  *(_DWORD *)(v3 + 4) = a2[1];
  result = this;
  *this = &off_1000D258;
  return result;
}
