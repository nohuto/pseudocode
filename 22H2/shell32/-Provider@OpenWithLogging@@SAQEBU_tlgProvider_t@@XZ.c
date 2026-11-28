/*
 * XREFs of ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180121174
 * Callers:
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012C044 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti_ea_18012C044.c)
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18012C460 (-NotifyFailure@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18012C818 (-StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z @ 0x18012C924 (-Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z.c)
 *     ?StopActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@MEAAXXZ @ 0x18012CBD0 (-StopActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800BFC74 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall OpenWithLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<OpenWithLogging>::get(
                                          a1,
                                          _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
}
