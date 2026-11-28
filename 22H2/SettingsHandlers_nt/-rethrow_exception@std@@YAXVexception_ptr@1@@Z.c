/*
 * XREFs of ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800554D8
 * Callers:
 *     ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180046AD4 (-get_ambient_scheduler@Concurrency@@YAAEBV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@X.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E7E80 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?_RethrowException@exception_ptr@std@@QEBAXXZ @ 0x1800554C0 (-_RethrowException@exception_ptr@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall __noreturn std::rethrow_exception(std::exception_ptr *a1)
{
  std::exception_ptr::_RethrowException(a1);
  JUMPOUT(0x1800554E6LL);
}
