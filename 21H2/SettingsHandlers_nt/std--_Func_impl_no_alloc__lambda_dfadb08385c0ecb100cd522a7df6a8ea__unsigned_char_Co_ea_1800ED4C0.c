/*
 * XREFs of std::_Func_impl_no_alloc__lambda_dfadb08385c0ecb100cd522a7df6a8ea__unsigned_char_Concurrency::task_void___::_Move @ 0x1800ED4C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_dfadb08385c0ecb100cd522a7df6a8ea__unsigned_char_Concurrency::task_void___::_Move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *a2 = off_18025C498;
  a2[8] = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    a2[8] = (**v3)(v3, (__int64)(a2 + 1));
  return a2;
}
