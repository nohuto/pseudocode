/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SGX$$QAW4BadgeState@@$$QA_N@Z @ 0x1023C108
 * Callers:
 *     _lambda_48d23fc479b3d0f7c092b403a2b945c0_::operator() @ 0x1023C667 (_lambda_48d23fc479b3d0f7c092b403a2b945c0_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z @ 0x1023E7E5 (-ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QBEXW4BadgeState@@_N@Z @ 0x1023D415 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QBEXW4BadgeSta.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAEPAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1023EC70 (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAEPAVEnterpriseCh.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(
        _DWORD *a1,
        unsigned __int8 *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  char result; // al
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(_lambda_bc3683d2dce4140b81d2f5463188b7a2_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  result = wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7);
  if ( result )
  {
    wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(_lambda_bc3683d2dce4140b81d2f5463188b7a2_::_lambda_invoker_cdecl_);
    return EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(*a1, *a2);
  }
  return result;
}
