/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand_____lambda_fa90210bec34eddd537a89628cf0969a___ @ 0x69C4220E
 * Callers:
 *     ??$Callback@UIPopupCommandHandler@@VCWakeUI@@PAUIPopupWindow@@PAUIPopupCommand@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupCommandHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@PAUIPopupCommand@@@Z@Z @ 0x69C42182 (--$Callback@UIPopupCommandHandler@@VCWakeUI@@PAUIPopupWindow@@PAUIPopupCommand@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69AD5F1A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand_____lambda_fa90210bec34eddd537a89628cf0969a___(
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
    *v6 = &off_69824A98;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(*a1);
    *a1 = (int)v6;
  }
  return a1;
}
