/*
 * XREFs of ?Provider@AutoplayUILogging@@SGQBU_tlgProvider_t@@XZ @ 0x101D05EA
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall AutoplayUILogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_)
                                         + 4);
}
