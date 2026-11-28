/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379AD
 * Callers:
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x10136E85 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *result; // eax

  *this = &off_1000D19C;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  this[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_969a87895084ae9cb9b65b92712c30ba_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  result = this;
  *((_BYTE *)this + 8) = 1;
  *this = off_1000D198;
  return result;
}
