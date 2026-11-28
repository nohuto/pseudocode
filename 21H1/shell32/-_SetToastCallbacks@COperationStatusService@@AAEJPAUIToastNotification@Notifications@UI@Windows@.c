/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AAEJPAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x69B2ACD7
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x69B233D3 (-_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notificati.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_df42acd428afba75028e3a03b882045c___1_Windows::UI::Notifications::IToastNotification___IInspectable_____lambda_df42acd428afba75028e3a03b882045c___ @ 0x69B1AA2D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___ @ 0x69B1AA73 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_69B1AA73.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_fe18752775f8808e89ef88f4f56e0d0d___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs_____lambda_fe18752775f8808e89ef88f4f56e0d0d___ @ 0x69B1AAB9 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_69B1AAB9.c)
 */

int __thiscall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  int (__thiscall *v2)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *); // edi
  int *v3; // eax
  COperationStatusService *v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // edi
  int (__thiscall *v8)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *); // edi
  int *v9; // eax
  COperationStatusService *v10; // esi
  int v11; // eax
  int v12; // eax
  int (__thiscall *v13)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *); // edi
  int *v14; // eax
  COperationStatusService *v15; // esi
  int v16; // eax
  int v17; // eax
  COperationStatusService *v19; // [esp+10h] [ebp-24h] BYREF
  int v20; // [esp+14h] [ebp-20h] BYREF
  COperationStatusService *v21; // [esp+18h] [ebp-1Ch] BYREF
  _BYTE v22[20]; // [esp+1Ch] [ebp-18h] BYREF
  int v23; // [esp+30h] [ebp-4h]

  v19 = this;
  v21 = this;
  v2 = *(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *))(*(_DWORD *)a2 + 44);
  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::___Windows::UI::Notifications::IToastNotification___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_df42acd428afba75028e3a03b882045c___1_Windows::UI::Notifications::IToastNotification___IInspectable_____lambda_df42acd428afba75028e3a03b882045c___(
         &v20,
         &v21);
  v4 = (COperationStatusService *)*v3;
  *v3 = 0;
  v5 = v20;
  v21 = v4;
  if ( v20 )
  {
    v20 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v5);
  }
  v23 = 0;
  v6 = v2(v2, a2, v4, v22);
  v23 = -1;
  v7 = v6;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, COperationStatusService *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  if ( v7 >= 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *))(*(_DWORD *)a2 + 36);
    v21 = v19;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs_____lambda_caca7763fc345c87a343b7a9846bb17b___(
           &v20,
           &v21);
    v10 = (COperationStatusService *)*v9;
    *v9 = 0;
    v11 = v20;
    v21 = v10;
    if ( v20 )
    {
      v20 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v11);
    }
    v23 = 1;
    v12 = v8(v8, a2, v10, v22);
    v23 = -1;
    v7 = v12;
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, COperationStatusService *))(*(_DWORD *)v10 + 8))(
        *(_DWORD *)(*(_DWORD *)v10 + 8),
        v10);
    if ( v7 >= 0 )
    {
      v13 = *(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, _BYTE *))(*(_DWORD *)a2 + 52);
      v21 = v19;
      v14 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_fe18752775f8808e89ef88f4f56e0d0d___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs_____lambda_fe18752775f8808e89ef88f4f56e0d0d___(
              (int *)&v19,
              &v21);
      v15 = (COperationStatusService *)*v14;
      *v14 = 0;
      v16 = (int)v19;
      v21 = v15;
      if ( v19 )
      {
        v19 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v16);
      }
      v23 = 2;
      v17 = v13(v13, a2, v15, v22);
      v23 = -1;
      v7 = v17;
      if ( v15 )
        (*(void (__thiscall **)(_DWORD, COperationStatusService *))(*(_DWORD *)v15 + 8))(
          *(_DWORD *)(*(_DWORD *)v15 + 8),
          v15);
    }
  }
  return v7;
}
