/*
 * XREFs of Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020B268
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180209B1C (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020BEE0 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--_lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v4 = *a1;
  v5 = operator new(0x40uLL);
  if ( v5 )
  {
    *v5 = off_180473DC0;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v5 + 3,
      a1);
    *((_BYTE *)v5 + 16) = 1;
    v5[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_c6a7bd911fd69d4a446a52b36a580423_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *v5 = off_180473DC8;
    lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v5 + 5, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v4, v5, 0LL);
}
