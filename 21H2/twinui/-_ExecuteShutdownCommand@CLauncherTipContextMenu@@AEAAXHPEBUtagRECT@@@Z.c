/*
 * XREFs of ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802A6D90
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x18029E490 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18029CAA8 (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto_ea_18029CAA8.c)
 *     ??1?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18029CCD4 (--1-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     AdjustShutdownChoiceBasedOnModifierKeys @ 0x18029D350 (AdjustShutdownChoiceBasedOnModifierKeys.c)
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18029D520 (-Destroy@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXXZ @ 0x18029E938 (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEA.c)
 *     ?Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXI@Z @ 0x18029ED24 (-Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXI@Z.c)
 *     ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x1802A72D4 (-get@-$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteShutdownCommand(
        CLauncherTipContextMenu *this,
        int a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rbx
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdi
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[32]; // [rsp+180h] [rbp+80h] BYREF

  v3 = a2;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"LauncherTipContextMenuExecuteShutdownCommand");
  v13[0] = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::StartActivity((LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)v13);
  v6 = *(_DWORD **)(*((_QWORD *)this + 25) + 8 * v3);
  v11 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  LODWORD(v8) = v6[2];
  if ( (_DWORD)v8 == 1 )
  {
    v9 = *(_DWORD **)(wil::details::static_lazy<TwinUISwitcherLogging>::get(
                        v7,
                        _lambda_297a286f831baa642edc8499ff4b3ff7_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(
        v10,
        (unsigned __int8 *)dword_1804EC35E,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    LogoffWindowsDialog(0LL);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AuthUIShutdownFlyout, 0LL, 1u, &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b, &ppv) >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8,
             (__int64 *)&v11) >= 0 )
        (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v11 + 24LL))(v11, 6LL);
      v8 = (unsigned int)AdjustShutdownChoiceBasedOnModifierKeys(v8);
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD, const struct tagRECT *))(*(_QWORD *)ppv + 40LL))(
        ppv,
        v8,
        *((_QWORD *)this + 15),
        a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::Stop(
    (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)v13,
    v8);
  if ( v6 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  v13[0] = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
}
