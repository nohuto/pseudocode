/*
 * XREFs of ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384
 * Callers:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0BAE@GAA_N@Z @ 0x69998D57 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0CH@GAA_N@Z @ 0x69998DC4 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4C.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRYPOINT@@@Z @ 0x69998E41 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRY.c)
 *     ??$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z @ 0x69998EA2 (--$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z.c)
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELINK@@@Z @ 0x699A4F4F (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELI.c)
 *     ??$NavModuleControlPanelPageNavigation@AAPAGAAPAG@ControlPanelNavigationTelemetry@@SGXAAPAG0@Z @ 0x699A500B (--$NavModuleControlPanelPageNavigation@AAPAGAAPAG@ControlPanelNavigationTelemetry@@SGXAAPAG0@Z.c)
 *     ??$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAGAAY00$$CBG@Z @ 0x699A507A (--$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAG.c)
 *     ??$NavModuleNotifyPageNavigation@AAHAAU_GUID@@@ControlPanelNavigationTelemetry@@SGXAAHAAU_GUID@@@Z @ 0x699A50E7 (--$NavModuleNotifyPageNavigation@AAHAAU_GUID@@@ControlPanelNavigationTelemetry@@SGXAAHAAU_GUID@@.c)
 * Callees:
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAEPAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x69999547 (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAEPAVControlPanelNavigationT.c)
 */

const struct _tlgProvider_t *__stdcall ControlPanelNavigationTelemetry::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(_lambda_ddbcf04ef81265d940506994401efc96_::_lambda_invoker_cdecl_)
                                         + 4);
}
