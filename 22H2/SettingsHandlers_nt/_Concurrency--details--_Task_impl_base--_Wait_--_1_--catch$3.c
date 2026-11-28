/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$3 @ 0x1802373E1
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180047DAC (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x180055488 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x1800554F0 (--1exception_ptr@std@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E7E80 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     ??$?CU_ExceptionHolder@details@Concurrency@@$0A@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEBAPEAU_ExceptionHolder@details@Concurrency@@XZ @ 0x1800E8B48 (--$-CU_ExceptionHolder@details@Concurrency@@$0A@@-$shared_ptr@U_ExceptionHolder@details@Concurre.c)
 */

void __fastcall __noreturn Concurrency::details::_Task_impl_base::_Wait_::_1_::catch_3(__int64 a1, __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rdi
  const struct std::exception_ptr *v4; // rax
  Concurrency::details::_ExceptionHolder *v5; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(a2 + 64);
  if ( !*((_QWORD *)v3 + 2) )
  {
    v4 = (const struct std::exception_ptr *)std::current_exception((void *)(a2 + 32));
    Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
    std::exception_ptr::~exception_ptr((std::exception_ptr *)(a2 + 32));
  }
  v5 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>((__int64)v3 + 16);
  Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
}
