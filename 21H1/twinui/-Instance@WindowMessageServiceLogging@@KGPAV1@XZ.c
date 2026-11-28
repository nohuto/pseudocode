/*
 * XREFs of ?Instance@WindowMessageServiceLogging@@KGPAV1@XZ @ 0x101515D1
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010AAD1 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAEXXZ @ 0x1010ADB1 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1010AE1C (-zInternalStart@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MAEXXZ @ 0x1010B2A0 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010BE51 (-Destroy@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z @ 0x103BC825 (--$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SGXXZ @ 0x103BC9B0 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SGXXZ.c)
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAE@XZ @ 0x103BCB2A (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x103BCBE2 (--_GRefAndObject@-$shared_object@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x103BCC30 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAEPAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x1010B31F (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAEPAVWindowMessageServiceLogging.c)
 */

struct WindowMessageServiceLogging *__stdcall WindowMessageServiceLogging::Instance()
{
  return (struct WindowMessageServiceLogging *)wil::details::static_lazy<WindowMessageServiceLogging>::get(_lambda_c77b164281f3f829e3759355e6056447_::_lambda_invoker_cdecl_);
}
