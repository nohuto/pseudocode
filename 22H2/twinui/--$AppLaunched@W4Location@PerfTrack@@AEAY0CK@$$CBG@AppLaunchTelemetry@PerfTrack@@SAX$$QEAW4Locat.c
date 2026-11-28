/*
 * XREFs of ??$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@AEAY0CK@$$CBG@Z @ 0x180252704
 * Callers:
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x180252F14 (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x180357408 (CortanaHelpers--InvokeStoreCortanaApp_0.c)
 * Callees:
 *     atexit @ 0x1800B89B8 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x180252B08 (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z @ 0x180252C64 (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z.c)
 *     ?IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z @ 0x180253008 (-IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z.c)
 */

char __fastcall PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const (&)[42]>(
        unsigned int *a1,
        unsigned __int64 a2)
{
  char result; // al
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  unsigned __int64 fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  fPending = a2;
  result = PerfTrack::AppLaunchTelemetry::IsEnabled((unsigned __int8)a1, a2);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(
           &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper,
           0,
           (PBOOL)&fPending,
           &Context) )
    {
      if ( (_DWORD)fPending )
      {
        v5 = &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1805C0848;
        qword_1805C0848 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer(&v5);
      }
    }
    return PerfTrack::AppLaunchTelemetry::AppLaunched_(v4, *a1, L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App");
  }
  return result;
}
