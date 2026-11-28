/*
 * XREFs of ??$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z @ 0x10390217
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z @ 0x10395390 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QBEXPBGI@Z @ 0x10390B4E (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QBEXPBGI@Z.c)
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QAEPAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x10395E24 (-get@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QAEPAVSoftLandingTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  SoftLandingTelemetry *v6; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<SoftLandingTelemetry>::get(_lambda_4fe06bfdaf124dc894aa90022257713f_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7) )
  {
    wil::details::static_lazy<SoftLandingTelemetry>::get(_lambda_4fe06bfdaf124dc894aa90022257713f_::_lambda_invoker_cdecl_);
    SoftLandingTelemetry::CourtesyEngineBlocked_(v6, *a1, *a2);
  }
}
