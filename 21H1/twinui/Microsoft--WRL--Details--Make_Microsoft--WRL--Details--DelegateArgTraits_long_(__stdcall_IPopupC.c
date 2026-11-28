/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___ @ 0x101A954D
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101AEF86 (-_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101B3DE5 (-_CreateCommand@CAppCrusherPopup@@AAEJIPAPAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QAE@XZ @ 0x101A9A48 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  _DWORD *v6; // [esp+8h] [ebp-8h]

  *a1 = 0;
  v3 = operator new(0x20u);
  v4 = v3;
  v6 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v3);
    v4[4] = *a2;
    v4[5] = a2[1];
    v4[6] = a2[2];
    v4[7] = a2[3];
    *v6 = &off_100132E0;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v6;
  }
  return a1;
}
