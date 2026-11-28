/*
 * XREFs of ?Provider@ControlPanelNavigationTelemetry@@SAQEBU_tlgProvider_t@@XZ @ 0x180130F28
 * Callers:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z @ 0x180130928 (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QE.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTRYPOINT@@@Z @ 0x1801309D4 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTR.c)
 *     ??$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z @ 0x180130A44 (--$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z.c)
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z @ 0x18014E93C (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGEL.c)
 *     ??$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEAG0@Z @ 0x18014EA04 (--$NavModuleControlPanelPageNavigation@AEAPEAGAEAPEAG@ControlPanelNavigationTelemetry@@SAXAEAPEA.c)
 *     ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x18014EA90 (--$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEA.c)
 *     ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z @ 0x18014EB14 (--$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GU.c)
 * Callees:
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x1801311E8 (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigatio.c)
 */

const struct _tlgProvider_t *__fastcall ControlPanelNavigationTelemetry::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(
                                             a1,
                                             _lambda_0ca99fd8aeb53e91e15a05469392764c_::_lambda_invoker_cdecl_)
                                         + 8);
}
