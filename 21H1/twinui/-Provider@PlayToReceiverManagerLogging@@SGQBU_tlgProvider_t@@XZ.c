/*
 * XREFs of ?Provider@PlayToReceiverManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x1033E378
 * Callers:
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 */

const struct _tlgProvider_t *__stdcall PlayToReceiverManagerLogging::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_)
                                        + 1);
}
