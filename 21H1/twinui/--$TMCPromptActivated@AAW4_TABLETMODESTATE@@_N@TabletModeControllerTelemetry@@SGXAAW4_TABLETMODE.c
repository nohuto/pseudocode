/*
 * XREFs of ??$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODESTATE@@$$QA_N@Z @ 0x103B5C4C
 * Callers:
 *     ?Activate@TabletModeToast@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x103B5D70 (-Activate@TabletModeToast@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x10106634 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelem.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QAEXH_N@Z @ 0x103B6CC5 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QAEXH_N@Z.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCPromptActivated<enum _TABLETMODESTATE &,bool>(int *a1, bool *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  TabletModeControllerTelemetry *v6; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TMCPromptActivated_(v6, *a1, *a2);
  }
}
