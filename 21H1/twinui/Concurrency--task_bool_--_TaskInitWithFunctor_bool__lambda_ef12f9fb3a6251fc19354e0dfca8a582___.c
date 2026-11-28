/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x10136F0F
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137A25 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concu.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 */

int __thiscall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___(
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
    v4 = Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_(
           this,
           v6);
  else
    v4 = 0;
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0);
}
