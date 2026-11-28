/*
 * XREFs of ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PAUIPopupWindow@@@WRL@Microsoft@@YGJPAVCAppCrusherPopup@@P82@AEJPAUIPopupWindow@@@ZPAPAUIPopupEventHandler@@@Z @ 0x101B32DB
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_4c6763493511d2e27a7bc967f4036e4e___1_IPopupWindow_____lambda_4c6763493511d2e27a7bc967f4036e4e___ @ 0x101B3239 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B3239.c)
 */

int __fastcall Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
        int a1,
        int *a2,
        int a3,
        int a4)
{
  int v6; // esi
  int v7; // eax
  int *v8; // eax
  int v9; // esi
  int v11; // [esp-4h] [ebp-28h]
  int v12[4]; // [esp+Ch] [ebp-18h] BYREF
  int v13; // [esp+1Ch] [ebp-8h] BYREF
  int v14; // [esp+20h] [ebp-4h] BYREF

  v14 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v14);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)(a1 + 16) + 12))(
         *(_DWORD *)(*(_DWORD *)(a1 + 16) + 12),
         a1 + 16,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v14 = 0;
    v12[0] = v7;
    v12[2] = a3;
    v12[1] = a1;
    v12[3] = a4;
    v8 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c6763493511d2e27a7bc967f4036e4e___1_IPopupWindow_____lambda_4c6763493511d2e27a7bc967f4036e4e___(
           &v13,
           v12);
    v9 = *v8;
    *v8 = 0;
    if ( v13 )
    {
      v11 = v13;
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v11);
    }
    v13 = 0;
    *a2 = v9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v12);
    v6 = *a2 != 0 ? 0 : -2147024882;
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v14);
  return v6;
}
