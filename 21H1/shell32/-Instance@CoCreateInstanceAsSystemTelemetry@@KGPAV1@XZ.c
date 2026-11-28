/*
 * XREFs of ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x69998C99
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE2E10 (-CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z @ 0x69BE2F10 (-CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x69BE423B (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSys.c)
 */

struct CoCreateInstanceAsSystemTelemetry *__stdcall CoCreateInstanceAsSystemTelemetry::Instance()
{
  return (struct CoCreateInstanceAsSystemTelemetry *)wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(_lambda_a52b6d3c22dcf08b7b6c8e5d17a8c6f8_::_lambda_invoker_cdecl_);
}
