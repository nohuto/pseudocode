/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow_____lambda_39a1aa368904f0d7781fac31f53f5a21___ @ 0x10376F25
 * Callers:
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QAE@XZ @ 0x101A38AB (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_39a1aa368904f0d7781fac31f53f5a21___1_IPopupWindow_____lambda_39a1aa368904f0d7781fac31f53f5a21___(
        int *a1,
        _DWORD *a2)
{
  IRudeWindowManagerEvents *v3; // eax
  IRudeWindowManagerEvents *v4; // esi
  IRudeWindowManagerEvents *v6; // [esp+8h] [ebp-8h]

  *a1 = 0;
  v3 = (IRudeWindowManagerEvents *)operator new(0x18u);
  v4 = v3;
  v6 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v3);
    *((_DWORD *)v4 + 3) = *a2;
    *((_DWORD *)v4 + 4) = a2[1];
    *((_DWORD *)v4 + 5) = a2[2];
    *(_DWORD *)v6 = &off_1002248C;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v6;
  }
  return a1;
}
