/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow_____lambda_f9aa60b913b8c1e11cc45c84ab5a9881___ @ 0x10367A66
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QAE@XZ @ 0x101A38AB (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow_____lambda_f9aa60b913b8c1e11cc45c84ab5a9881___(
        int *a1,
        _DWORD *a2)
{
  IRudeWindowManagerEvents *v4; // eax
  IRudeWindowManagerEvents *v5; // esi
  _DWORD *v6; // ecx
  IRudeWindowManagerEvents *v8; // [esp+Ch] [ebp-8h]

  *a1 = 0;
  v4 = (IRudeWindowManagerEvents *)operator new(0x20u);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v4);
    v6 = a2 + 4;
    *((_DWORD *)v5 + 3) = *a2;
    *((_DWORD *)v5 + 4) = a2[1];
    *((_DWORD *)v5 + 5) = a2[2];
    *((_DWORD *)v5 + 6) = a2[3];
    *((_DWORD *)v5 + 7) = 0;
    if ( (_DWORD *)((char *)v5 + 28) != a2 + 4 )
    {
      *((_DWORD *)v5 + 7) = *v6;
      *v6 = 0;
    }
    *(_DWORD *)v8 = &off_1000FF58;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v8;
  }
  return a1;
}
