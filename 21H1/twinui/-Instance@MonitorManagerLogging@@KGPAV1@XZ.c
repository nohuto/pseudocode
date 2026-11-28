/*
 * XREFs of ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z @ 0x100CBE23 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ @ 0x100CD3F9 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CD4C5 (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100CE19E (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagRECT@@_N@Z @ 0x101034F3 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagREC.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A769 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MAEXXZ @ 0x1010AFA0 (-StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MAEXXZ.c)
 *     ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QAE@XZ @ 0x102D6FEE (--1CreatePerMonitorComponents@MonitorManagerTelemetry@@QAE@XZ.c)
 *     ??1ReconcileMonitors@MonitorManagerTelemetry@@QAE@XZ @ 0x102D70BC (--1ReconcileMonitors@MonitorManagerTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102D7342 (--_GRefAndObject@-$shared_object@V-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param.c)
 *     ?NotifyFailure@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x102D7DD0 (-NotifyFailure@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MAEXXZ @ 0x102D8550 (-StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QAEPAVMonitorManagerLogging@@P6AXXZ@Z @ 0x100CD524 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QAEPAVMonitorManagerLogging@@P6AXXZ@Z.c)
 */

struct MonitorManagerLogging *__stdcall MonitorManagerLogging::Instance()
{
  return (struct MonitorManagerLogging *)wil::details::static_lazy<MonitorManagerLogging>::get(_lambda_9a6652b403c7e9a42b1a4b256a3c013a_::_lambda_invoker_cdecl_);
}
