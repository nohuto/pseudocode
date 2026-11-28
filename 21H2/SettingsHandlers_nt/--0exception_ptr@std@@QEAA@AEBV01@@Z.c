/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x180055510
 * Callers:
 *     ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180046AD4 (-get_ambient_scheduler@Concurrency@@YAAEBV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@X.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E8C60 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::exception_ptr *__fastcall std::exception_ptr::exception_ptr(
        std::exception_ptr *this,
        const struct std::exception_ptr *a2)
{
  __ExceptionPtrCopy(this, a2);
  return this;
}
