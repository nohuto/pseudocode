/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1___lambda_eeffbef992c99e9daa3698ca398910bd___ @ 0x10405244
 * Callers:
 *     ?_InitTapToSend@DeviceHierarchy@@AAEXXZ @ 0x10405BD6 (-_InitTapToSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QAE@XZ @ 0x1037CD60 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1___lambda_eeffbef992c99e9daa3698ca398910bd___(
        int *a1,
        _DWORD *a2)
{
  IRudeWindowManagerEvents *v4; // eax
  IRudeWindowManagerEvents *v5; // esi

  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v4);
    *((_DWORD *)v5 + 3) = *a2;
    *(_DWORD *)v5 = &off_10012324;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
