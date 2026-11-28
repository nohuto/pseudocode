/*
 * XREFs of ?cancel_current_task@Concurrency@@YAXXZ @ 0x1013BFBD
 * Callers:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::operator() @ 0x10138C3E (_lambda_98d997a6f192b55911a08a2670c39f46_--operator().c)
 * Callees:
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0task_canceled@pplx@@QAE@XZ @ 0x10137F4B (--0task_canceled@pplx@@QAE@XZ.c)
 */

void __cdecl __noreturn Concurrency::cancel_current_task()
{
  _BYTE pExceptionObject[36]; // [esp+0h] [ebp-24h] BYREF

  pplx::task_canceled::task_canceled((pplx::task_canceled *)pExceptionObject);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVtask_canceled_pplx__);
}
