/*
 * XREFs of _lambda_e0d730023d76afef4e559723838b95f1_::operator() @ 0x18014D7C4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_e0d730023d76afef4e559723838b95f1___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::Invoke @ 0x18014DE80 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18014DE80.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SaveToastStateToRegistry @ 0x18013F07C (SaveToastStateToRegistry.c)
 *     ??$SpotlightToastUserAction@AEAJ_NAEAY00$$CBG_NH_NAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAY00$$CBG1$$QEAH10@Z @ 0x18014D5DC (--$SpotlightToastUserAction@AEAJ_NAEAY00$$CBG_NH_NAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_N.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e0d730023d76afef4e559723838b95f1_::operator()(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  char v9; // [rsp+40h] [rbp-20h] BYREF
  char v10; // [rsp+41h] [rbp-1Fh] BYREF
  char v11[2]; // [rsp+42h] [rbp-1Eh] BYREF
  int v12; // [rsp+44h] [rbp-1Ch] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v3 = *a3;
  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(v3 + 48))(a3, &v14);
  v12 = -1;
  v5 = v4;
  v13 = v4;
  v9 = 1;
  v10 = 0;
  v11[0] = 0;
  DesktopWallpaperTelemetry::SpotlightToastUserAction<long &,bool,unsigned short const (&)[1],bool,int,bool,long &>(
    &v13,
    v11,
    v6,
    &v10,
    &v12,
    &v9,
    &v14);
  v7 = SaveToastStateToRegistry(6);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v7);
  return v5;
}
