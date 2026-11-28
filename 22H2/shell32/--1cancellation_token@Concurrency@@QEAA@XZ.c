/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18013CEE0
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$2 @ 0x18013942C (_Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$2.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x18013C7E5 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_RefCounter::_Release(v2);
  *this = 0LL;
}
