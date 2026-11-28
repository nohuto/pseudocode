/*
 * XREFs of ??$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SGXAAW4AppType@1@AAI1@Z @ 0x103F7EEF
 * Callers:
 *     ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023 (-GetLegacyModernScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x103F808B (-GetLegacyPhoneScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QBEXW4AppType@2@II@Z @ 0x103F8172 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QBEXW4AppType@2.c)
 *     ?get@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScalingCompatTelemetry@ScalingCompatTelemetry@@P6AXXZ@Z @ 0x103F81FB (-get@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAEPAVCScaling.c)
 */

char __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  char result; // al
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::get(_lambda_a4e474f456e353d92f3ea338b41b96e0_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v6;
  LODWORD(v8) = v6;
  result = wil::TraceLoggingProvider::IsEnabled_(v5, 0, v8);
  if ( result )
  {
    wil::details::static_lazy<ScalingCompatTelemetry::CScalingCompatTelemetry>::get(_lambda_a4e474f456e353d92f3ea338b41b96e0_::_lambda_invoker_cdecl_);
    return ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(*a1, *a2, *a3);
  }
  return result;
}
