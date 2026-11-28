/*
 * XREFs of ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z @ 0x1013E6A9
 * Callers:
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x1027ADAC (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x10350B6D (CortanaHelpers--InvokeStoreCortanaApp_0.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z @ 0x1013E982 (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z.c)
 *     ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAEPAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z @ 0x1013EC28 (-get@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAEPAVAppLaunchTelemetry@PerfTra.c)
 */

char __thiscall PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const (&)[42]>(
        _DWORD *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  char result; // al
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(_lambda_78d78cfc1c582d5419f2cd30c7f191c3_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  result = wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5);
  if ( result )
  {
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(_lambda_78d78cfc1c582d5419f2cd30c7f191c3_::_lambda_invoker_cdecl_);
    return PerfTrack::AppLaunchTelemetry::AppLaunched_(*this, L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App");
  }
  return result;
}
