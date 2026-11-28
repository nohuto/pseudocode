/*
 * XREFs of ?Provider@PlayToReceiverManagerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18003E960
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008AF9C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18003E980 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 */

const struct _tlgProvider_t *__fastcall PlayToReceiverManagerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                                             a1,
                                             _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                                         + 8);
}
