/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x180337DC4
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x18032D728 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___ @ 0x1803222E8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803222E8.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180322354 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAVToastNotific.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803223A4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEA_ea_1803223A4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  __int64 (__fastcall *v4)(struct Windows::UI::Notifications::IToastNotification *, __int64, char *); // rdi
  __int64 v5; // rbx
  LPVOID v6; // rax
  int v7; // esi
  __int64 (__fastcall *v8)(struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, char *); // rsi
  COperationStatusService *v9; // rdi
  COperationStatusService *v10; // rax
  COperationStatusService *v11; // rbx
  COperationStatusService *v12; // rbp
  __int64 (__fastcall *v13)(struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, char *); // rsi
  COperationStatusService *v14; // rdi
  COperationStatusService *v15; // rax
  COperationStatusService *v16; // rbx
  COperationStatusService *v17; // rbp
  COperationStatusService *v19; // [rsp+20h] [rbp-48h] BYREF
  char v20[8]; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, char *))(*(_QWORD *)a2 + 88LL);
  v19 = this;
  v5 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::___Windows::UI::Notifications::IToastNotification___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___(
           (__int64)v6,
           &v19);
  v19 = (COperationStatusService *)v5;
  v7 = v4(a2, v5, v20);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, char *))(*(_QWORD *)a2 + 72LL);
    v9 = 0LL;
    v10 = (COperationStatusService *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v12 = 0LL;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>((__int64)v10);
      *((_QWORD *)v11 + 2) = this;
      *(_QWORD *)v11 = &off_1805DD280;
      v9 = v11;
      v12 = v11;
    }
    v19 = v9;
    v7 = v8(a2, v9, v20);
    if ( v12 )
      (*(void (__fastcall **)(COperationStatusService *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, COperationStatusService *, char *))(*(_QWORD *)a2 + 104LL);
      v14 = 0LL;
      v15 = (COperationStatusService *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      v17 = 0LL;
      if ( v15 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>((__int64)v15);
        *((_QWORD *)v16 + 2) = this;
        *(_QWORD *)v16 = &off_1805DD258;
        v14 = v16;
        v17 = v16;
      }
      v19 = v14;
      v7 = v13(a2, v14, v20);
      if ( v17 )
        (*(void (__fastcall **)(COperationStatusService *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v7;
}
