/*
 * XREFs of ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KGPAV123@XZ @ 0x10136129
 * Callers:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAE@XZ @ 0x10248805 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAE@XZ.c)
 *     ?NotificationSLBubbleStateChangedCallback@@YGJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x1024904E (-NotificationSLBubbleStateChangedCallback@@YGJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 *     ?NotifyFailure@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10249200 (-NotifyFailure@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAA.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEXPBG0@Z @ 0x1024AA6E (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QAEX.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024AB1A (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?StopActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MAEXXZ @ 0x1024B120 (-StopActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MAEXX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1024B5FA (-reset@-$shared_object@V-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgRe.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x1024B71D (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VShellPlacementLogging@Logging@CreativeFramew.c)
 * Callees:
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QAEPAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x1024B592 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QAEPAVShellPl.c)
 */

struct CreativeFramework::Logging::ShellPlacementLogging *__stdcall CreativeFramework::Logging::ShellPlacementLogging::Instance()
{
  return (struct CreativeFramework::Logging::ShellPlacementLogging *)wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(_lambda_e6bc14fa60163bac02b73a98f72725e1_::_lambda_invoker_cdecl_);
}
