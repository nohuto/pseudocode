/*
 * XREFs of ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x10153B21
 * Callers:
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 * Callees:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x10408287 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSys.c)
 */

struct CoCreateInstanceAsSystemTelemetry *__stdcall CoCreateInstanceAsSystemTelemetry::Instance()
{
  return (struct CoCreateInstanceAsSystemTelemetry *)wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_::_lambda_invoker_cdecl_);
}
