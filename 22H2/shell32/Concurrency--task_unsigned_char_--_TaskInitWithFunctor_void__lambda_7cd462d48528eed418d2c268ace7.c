/*
 * XREFs of Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013AC88
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304 (Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_7cd462d48528eed418d2c268ace7b560___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 i; // r8
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352LL), 0);
  v5 = *a1;
  v6 = operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805CDEA0;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v8 = a1[1];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v7[1] = *a1;
    v7[2] = a1[1];
    *v7 = &off_1805CDE90;
    v7[3] = *a2;
  }
  else
  {
    v7 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v5, v7, 0LL);
}
