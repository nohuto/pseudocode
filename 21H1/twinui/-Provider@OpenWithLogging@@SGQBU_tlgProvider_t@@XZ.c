/*
 * XREFs of ?Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10286AF3
 * Callers:
 *     ??$FeaturedAppInfo@AAPBGAAPBG@OpenWithTelemetry@@SGXAAPBG0@Z @ 0x1013ECFC (--$FeaturedAppInfo@AAPBGAAPBG@OpenWithTelemetry@@SGXAAPBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall OpenWithLogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_)
                                         + 4);
}
