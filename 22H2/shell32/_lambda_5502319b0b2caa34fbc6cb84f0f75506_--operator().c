/*
 * XREFs of _lambda_5502319b0b2caa34fbc6cb84f0f75506_::operator() @ 0x18014D6E4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_5502319b0b2caa34fbc6cb84f0f75506___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs___::Invoke @ 0x18014DE50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18014DE50.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SaveToastStateToRegistry @ 0x18013F07C (SaveToastStateToRegistry.c)
 *     ??$SpotlightToastUserAction@AEAJ_NAEAY00$$CBG_NH_NAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAY00$$CBG1$$QEAH10@Z @ 0x18014D5DC (--$SpotlightToastUserAction@AEAJ_NAEAY00$$CBG_NH_NAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_N.c)
 *     ?GetSpotlightToastState@@YA?AW4SpotlightToastState@@W4ToastDismissalReason@Notifications@UI@Windows@@@Z @ 0x18014DE28 (-GetSpotlightToastState@@YA-AW4SpotlightToastState@@W4ToastDismissalReason@Notifications@UI@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_5502319b0b2caa34fbc6cb84f0f75506_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r8
  int SpotlightToastState; // eax
  int v6; // eax
  char v8; // [rsp+40h] [rbp-20h] BYREF
  char v9; // [rsp+41h] [rbp-1Fh] BYREF
  char v10[2]; // [rsp+42h] [rbp-1Eh] BYREF
  int v11; // [rsp+44h] [rbp-1Ch] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v13);
  v11 = v3;
  v12 = v13;
  v8 = 0;
  v9 = 1;
  v10[0] = 0;
  DesktopWallpaperTelemetry::SpotlightToastUserAction<long &,bool,unsigned short const (&)[1],bool,int,bool,long &>(
    &v11,
    v10,
    v4,
    &v9,
    &v12,
    &v8,
    &v11);
  if ( v3 >= 0 )
  {
    SpotlightToastState = GetSpotlightToastState();
    v6 = SaveToastStateToRegistry(SpotlightToastState);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
        (const char *)(unsigned int)v6);
  }
  return (unsigned int)v3;
}
