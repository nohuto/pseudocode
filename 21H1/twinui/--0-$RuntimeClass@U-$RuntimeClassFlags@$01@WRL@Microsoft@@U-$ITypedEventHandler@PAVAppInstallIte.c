/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101377AA
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___ @ 0x10137735 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_10137735.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>::`vftable';
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
