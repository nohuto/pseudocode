/*
 * XREFs of ?Provider@ModernShareLogging@@SGQBU_tlgProvider_t@@XZ @ 0x1037DF6B
 * Callers:
 *     ??1SharingUI@@EAE@XZ @ 0x1037D04F (--1SharingUI@@EAE@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QAEPAVModernShareLogging@@P6AXXZ@Z @ 0x103803B6 (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QAEPAVModernShareLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall ModernShareLogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ModernShareLogging>::get(_lambda_6fffd0a51eb526c0d942bf1301802d1b_::_lambda_invoker_cdecl_)
                                         + 4);
}
