/*
 * XREFs of ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4
 * Callers:
 *     ??$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x699500C0 (--$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopData.c)
 *     ??$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@0$$QAPBG1AB_N2@Z @ 0x6997A431 (--$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelem.c)
 *     ??$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x6997AC19 (--$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataFo.c)
 *     ??$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A7740 (--$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWork.c)
 *     ??$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z @ 0x699A7760 (--$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z.c)
 *     ??$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridItemWorker@@@Z @ 0x699A777D (--$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridIt.c)
 *     ??$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A77A5 (--$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemW.c)
 *     ??$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z @ 0x69D0D4F5 (--$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z.c)
 *     ??$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wil@@$$QAPAG@Z @ 0x69D0D52A (--$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wi.c)
 *     ??$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDesktopDataForTracelog@@@Z @ 0x69D0D916 (--$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDes.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 */

struct DesktopIconLayoutTelemetry *__stdcall DesktopIconLayoutTelemetry::Instance()
{
  return (struct DesktopIconLayoutTelemetry *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
}
