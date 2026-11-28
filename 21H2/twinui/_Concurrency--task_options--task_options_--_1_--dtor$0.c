/*
 * XREFs of _Concurrency::task_options::task_options_::_1_::dtor$0 @ 0x18020ECB6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_options::task_options_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  pplx::cancellation_token::~cancellation_token(*(pplx::cancellation_token **)(a2 + 88));
}
