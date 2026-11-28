/*
 * XREFs of ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x18008CC00
 * Callers:
 *     ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18008B690 (-SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall TaskbarAppIconsTelemetry::TaskbarAppIconsSettingChanged<bool const &,bool>(char *a1, char *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // al
  char v8; // [rsp+38h] [rbp-9h] BYREF
  char v9; // [rsp+39h] [rbp-8h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-5h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp+7h] BYREF
  char *v13; // [rsp+68h] [rbp+27h]
  int v14; // [rsp+70h] [rbp+2Fh]
  int v15; // [rsp+74h] [rbp+33h]
  char *v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+80h] [rbp+3Fh]
  int v18; // [rsp+84h] [rbp+43h]

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180343F70;
    qword_180343F70 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180343F88 = &`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
    qword_180343F78 = (__int64)qword_180343F88;
    byte_180343F80 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180343F88);
    dword_180343F84 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180343F70 + 8))(&qword_180343F70);
    InitOnceComplete(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &qword_180343F70);
  }
  LODWORD(v4) = (_DWORD)Context;
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x200000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v18 = 0;
      v15 = 0;
      v8 = v6;
      v9 = *a1;
      v16 = &v8;
      v13 = &v9;
      v17 = 1;
      v14 = 1;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_1802F171B,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return v4;
}
