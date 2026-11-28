/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___ @ 0x69B1AA73
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AAEJPAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x69B2ACD7 (-_SetToastCallbacks@COperationStatusService@@AAEJPAUIToastNotification@Notifications@UI@Windows@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69B1AE94 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PAVT_ea_69B1AE94.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>(v4);
    v5[3] = *a2;
    *v5 = &off_69811E9C;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
