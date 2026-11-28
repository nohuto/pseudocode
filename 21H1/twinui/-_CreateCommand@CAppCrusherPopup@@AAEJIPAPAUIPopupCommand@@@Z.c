/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101B3DE5
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B4003 (-_SetPopupCommands@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___ @ 0x101A954D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupC.c)
 *     ??0CAppCrusherPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x101B3412 (--0CAppCrusherPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 */

int __thiscall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, unsigned int a2, struct IPopupCommand **a3)
{
  int v3; // edi
  int *v4; // eax
  struct IPopupCommandHandler *v5; // esi
  CAppCrusherPopupCommand *v6; // eax
  struct IPopupCommand *v7; // ebx
  int v9; // [esp-4h] [ebp-24h]
  _DWORD v10[4]; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  v3 = 0;
  v10[0] = this;
  *a3 = 0;
  v10[2] = CAppCrusherPopup::InvokeCommand;
  v10[3] = 0;
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___(
         &v11,
         v10);
  v5 = (struct IPopupCommandHandler *)*v4;
  *v4 = 0;
  if ( v11 )
  {
    v9 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v9);
  }
  v6 = (CAppCrusherPopupCommand *)operator new(0x14u);
  v7 = 0;
  if ( v6 )
    v7 = CAppCrusherPopupCommand::CAppCrusherPopupCommand(v6, 0x2A32u, v5);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, struct IPopupCommandHandler *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  if ( !v7 )
    return -2147024882;
  *a3 = v7;
  return v3;
}
