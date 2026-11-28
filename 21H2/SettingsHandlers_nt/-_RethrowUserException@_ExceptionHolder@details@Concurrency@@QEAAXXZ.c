/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E8C60
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8C90 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$3 @ 0x180238A6B (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$3.c)
 * Callees:
 *     ??$atomic_exchange@J@details@Concurrency@@YAJAEAU?$atomic@J@std@@J@Z @ 0x18004B838 (--$atomic_exchange@J@details@Concurrency@@YAJAEAU-$atomic@J@std@@J@Z.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800554D8 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x180055510 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  std::exception_ptr *v1; // rax
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)this )
    Concurrency::details::atomic_exchange<long>((volatile __int32 *)this, 1);
  v1 = std::exception_ptr::exception_ptr(
         (std::exception_ptr *)v2,
         (Concurrency::details::_ExceptionHolder *)((char *)this + 8));
  std::rethrow_exception(v1);
}
