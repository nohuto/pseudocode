/*
 * XREFs of ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x18013CA84
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$0 @ 0x180139420 (_Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$0.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$1 @ 0x18013C7D9 (_Concurrency--task_options--task_options_--_1_--dtor$1.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::dtor$0 @ 0x18013D701 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$1 @ 0x180140C6B (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$1.c)
 *     _Concurrency::task_unsigned_char_::_CreateImpl_::_1_::dtor$0 @ 0x180140F18 (_Concurrency--task_unsigned_char_--_CreateImpl_--_1_--dtor$0.c)
 *     _Concurrency::task_unsigned_char_::_CreateImpl_::_1_::dtor$5 @ 0x180140F24 (_Concurrency--task_unsigned_char_--_CreateImpl_--_1_--dtor$5.c)
 *     _Concurrency::details::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___::_Exec_::_1_::dtor$0 @ 0x1801416F2 (_Concurrency--details--_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___--_.c)
 *     _Concurrency::details::_Task_impl_base::_RunContinuation_::_1_::dtor$0 @ 0x1801423DA (_Concurrency--details--_Task_impl_base--_RunContinuation_--_1_--dtor$0.c)
 *     _Concurrency::details::_TaskCollectionBaseImpl::_RunTask_::_1_::dtor$0 @ 0x180142491 (_Concurrency--details--_TaskCollectionBaseImpl--_RunTask_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
