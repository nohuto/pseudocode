/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137971
 * Callers:
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10136E3F (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397.c)
 * Callees:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  *this = &off_1000D19C;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  this[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_47bac0f1c5a0a1e41599d04fa397c19e_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *((_BYTE *)this + 8) = 1;
  *this = &off_1000D1C0;
  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(this + 5, a3);
  return this;
}
