/*
 * XREFs of Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x10136E85
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379AD (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 */

int __thiscall Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___(
        int *this,
        int a2)
{
  int v3; // edi
  int v4; // eax
  int v6; // [esp-4h] [ebp-10h]

  *(_BYTE *)(*this + 12) = 0;
  *(_BYTE *)(*this + 14) = 0;
  v3 = *this;
  if ( operator new(0x18u) )
    v4 = Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_(
           this,
           v6);
  else
    v4 = 0;
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0);
}
