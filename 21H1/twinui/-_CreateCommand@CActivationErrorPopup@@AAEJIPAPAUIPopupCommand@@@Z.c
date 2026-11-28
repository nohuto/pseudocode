/*
 * XREFs of ?_CreateCommand@CActivationErrorPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101AEF86
 * Callers:
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF603 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___ @ 0x101A954D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupC.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AAIPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YGJPAPAUIPopupCommand@@AAI$$QAPAUIPopupCommandHandler@@@Z @ 0x101A96C1 (--$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AAIPAUIPopupCommandHandler@@.c)
 */

int __thiscall CActivationErrorPopup::_CreateCommand(CActivationErrorPopup *this, int a2, struct IPopupCommand **a3)
{
  struct IPopupCommand **v3; // edi
  int *v4; // eax
  int v5; // esi
  int v6; // edi
  int v8; // [esp-4h] [ebp-28h]
  _DWORD v9[4]; // [esp+Ch] [ebp-18h] BYREF
  int v10; // [esp+1Ch] [ebp-8h] BYREF
  int v11; // [esp+20h] [ebp-4h] BYREF

  v3 = a3;
  v9[0] = this;
  v9[2] = CActivationErrorPopup::OnCommand;
  v9[3] = 0;
  *a3 = 0;
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_aa6377fec30ed9fa15791407bccd1bd2___1_IPopupWindow___IPopupCommand_____lambda_aa6377fec30ed9fa15791407bccd1bd2___(
         &v11,
         v9);
  v5 = *v4;
  *v4 = 0;
  if ( v11 )
  {
    v8 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v8);
  }
  if ( v5 )
  {
    v10 = v5;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
           v3,
           &a2,
           &v10);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v6;
}
