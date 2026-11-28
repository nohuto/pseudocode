/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x10136EC9
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379DE (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concu.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 */

int __thiscall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___(
        int *this,
        struct CMarshaledInterface *a2)
{
  int v3; // edi
  int v4; // eax

  *(_BYTE *)(*this + 12) = 0;
  *(_BYTE *)(*this + 14) = 0;
  v3 = *this;
  if ( operator new(0x1Cu) )
    v4 = Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_(
           (int)this,
           a2);
  else
    v4 = 0;
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0);
}
