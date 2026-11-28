/*
 * XREFs of ?Instance@CoCreateInstanceAsSystemTaskServerLogging@@KGPAV1@XZ @ 0x69998C83
 * Callers:
 *     ??$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z @ 0x69BE28E1 (--$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ @ 0x69BE2A2C (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ.c)
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2A7A (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2ADB (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2B3C (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69BE2CB9 (--_GRefAndObject@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_T.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69BE3060 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE3677 (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE36F4 (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE3771 (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE37EE (-StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69BE386B (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?Stop@CreateObjectTaskServer@@UAGJPAJ@Z @ 0x69BE3A40 (-Stop@CreateObjectTaskServer@@UAGJPAJ@Z.c)
 *     ?StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MAEXXZ @ 0x69BE3B70 (-StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MAEXXZ.c)
 *     ?StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MAEXXZ @ 0x69BE3CF0 (-StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MAEXXZ.c)
 *     ?StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MAEXXZ @ 0x69BE3E70 (-StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MAEXXZ.c)
 *     ?StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MAEXXZ @ 0x69BE3FF0 (-StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MAEXXZ.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x69BE4325 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U.c)
 * Callees:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z @ 0x69BE41BC (-get@-$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QAEPAVCoCreateInsta.c)
 */

struct CoCreateInstanceAsSystemTaskServerLogging *__stdcall CoCreateInstanceAsSystemTaskServerLogging::Instance()
{
  return (struct CoCreateInstanceAsSystemTaskServerLogging *)wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(_lambda_13fe8f9c652e4fc5c8e6e2a12290af58_::_lambda_invoker_cdecl_);
}
