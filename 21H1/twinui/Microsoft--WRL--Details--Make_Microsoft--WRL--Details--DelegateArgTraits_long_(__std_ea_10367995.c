/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::_)(Windows::ApplicationModel::DataTransfer::IDataProviderRequest__)_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___ @ 0x10367995
 * Callers:
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x10368AB0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPa.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____lambda_5f380583496f1f0ae3b4e6b64c4cd0f1___(
        int *this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler>::`vftable';
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    *(_DWORD *)v3 = &off_1000FF80;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
