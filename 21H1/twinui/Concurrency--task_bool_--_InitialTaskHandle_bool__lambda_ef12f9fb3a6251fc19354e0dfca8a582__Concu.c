/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137A25
 * Callers:
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x10136F0F (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *result; // eax

  *this = &off_1000D19C;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  this[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<bool,Concurrency::task<bool>::_InitialTaskHandle<bool,_lambda_ef12f9fb3a6251fc19354e0dfca8a582_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  result = this;
  *((_BYTE *)this + 8) = 1;
  *this = off_1000D198;
  return result;
}
