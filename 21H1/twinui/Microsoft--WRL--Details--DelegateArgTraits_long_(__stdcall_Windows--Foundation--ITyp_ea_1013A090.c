/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::Invoke @ 0x1013A090
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0211fd8a5968e86b9af36f42396a9787_::operator() @ 0x1013883D (_lambda_0211fd8a5968e86b9af36f42396a9787_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::Invoke(
        void *this,
        int a2,
        const unsigned __int16 *a3,
        int a4)
{
  void *v4; // eax
  void *v5; // esi

  v4 = lambda_0211fd8a5968e86b9af36f42396a9787_::operator()((Microsoft::WRL::WeakRef *)(a2 + 12), a3, (int)this);
  v5 = v4;
  if ( (int)v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
