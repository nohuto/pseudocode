/*
 * XREFs of ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180037594
 * Callers:
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x18013202C (--$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ??$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ$$QEAH0AEA_N3$$QEAI0$$QEAW4FOLDERFLAGS@@4@Z @ 0x18013209C (--$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$Q.c)
 *     _lambda_9466ed078e3d93f77866b6c19bde2f95_::operator() @ 0x180132A9C (_lambda_9466ed078e3d93f77866b6c19bde2f95_--operator().c)
 *     ?SpotlightIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180133474 (-SpotlightIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ??$SpotlightIconTriedPlacingAtLocation@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z @ 0x18014F90C (--$SpotlightIconTriedPlacingAtLocation@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x180150418 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x1801504C4 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x180150740 (-StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180037670 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                             a1,
                                             _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                                         + 8);
}
