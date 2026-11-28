/*
 * XREFs of Microsoft::WRL::Callback_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___ @ 0x69994065
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YGKPAX@Z @ 0x69AD6770 (-_ExecModernErrorDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___1_IPopupWindow___IPopupCommand_____lambda_ad64a15f7bd396bae3c6ef441a57aad1___ @ 0x69994093 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupC.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___1_IPopupWindow___IPopupCommand_____lambda_ad64a15f7bd396bae3c6ef441a57aad1___(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v4);
  }
  return this;
}
