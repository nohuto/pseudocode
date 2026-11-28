/*
 * XREFs of ??0?$task@E@Concurrency@@QAE@XZ @ 0x10137C7F
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AAEXPAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x10136DEE (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 */

_DWORD *__thiscall Concurrency::task<unsigned char>::task<unsigned char>(_DWORD *this)
{
  *this = 0;
  this[1] = 0;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>((int)this);
  return this;
}
