/*
 * XREFs of ?Instance@MSAWindowManagerLogging@@KGPAV1@XZ @ 0x10144164
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x100F5CE0 (-SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100F5E6A (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ @ 0x100F5F4B (-StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100F5F95 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MAEXXZ @ 0x100F6010 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100F613B (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAE@XZ @ 0x102D94FA (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAE@XZ.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAE@XZ @ 0x102D95B2 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAE@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x102D98A0 (-NotifyFailure@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ @ 0x102D9E14 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ.c)
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MAEXXZ @ 0x102D9EA0 (-StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MAEXXZ.c)
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x102DA0B0 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QAEPAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x100F6070 (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QAEPAVMSAWindowManagerLogging@@P6AXXZ.c)
 */

struct MSAWindowManagerLogging *__stdcall MSAWindowManagerLogging::Instance()
{
  return (struct MSAWindowManagerLogging *)wil::details::static_lazy<MSAWindowManagerLogging>::get(_lambda_7678736c746bf9f8e2076c756431dfdf_::_lambda_invoker_cdecl_);
}
