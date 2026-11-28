/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379DE
 * Callers:
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x10136EC9 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_(
        _DWORD *this,
        int a2,
        struct CMarshaledInterface *a3)
{
  *this = &off_1000D19C;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  this[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<bool,Concurrency::task<bool>::_InitialTaskHandle<bool,_lambda_71bd5d3302ef031a8aa61eecda552bad_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *((_BYTE *)this + 8) = 1;
  *this = off_1000D1BC;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(this + 5), a3);
  this[6] = *((_DWORD *)a3 + 1);
  return this;
}
