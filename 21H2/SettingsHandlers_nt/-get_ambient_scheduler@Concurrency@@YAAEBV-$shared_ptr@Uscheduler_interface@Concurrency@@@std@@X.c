/*
 * XREFs of ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180046AD4
 * Callers:
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x180047130 (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800554D8 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x180055510 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Concurrency::get_ambient_scheduler()
{
  __int64 v1; // rax
  _BYTE v2[16]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v3[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v4[16]; // [rsp+40h] [rbp-10h] BYREF
  char v5; // [rsp+60h] [rbp+10h] BYREF

  v5 = 0;
  __ExceptionPtrCreate(v2);
  v3[0] = v2;
  v3[1] = &v5;
  if ( !std::_Execute_once(
          (struct std::once_flag *)&`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Callback_once<std::tuple<_lambda_0e64988457575224279dcb6d61e61bdd_ &&,std::exception_ptr &>,std::integer_sequence<unsigned __int64,0>,1>,
          v3) )
  {
    if ( !__ExceptionPtrToBool(v2) )
    {
      std::_XGetLastError();
      __debugbreak();
    }
    v1 = std::exception_ptr::exception_ptr((std::exception_ptr *)v4, (const struct std::exception_ptr *)v2);
    std::rethrow_exception(v1);
  }
  __ExceptionPtrDestroy(v2);
  return `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address;
}
