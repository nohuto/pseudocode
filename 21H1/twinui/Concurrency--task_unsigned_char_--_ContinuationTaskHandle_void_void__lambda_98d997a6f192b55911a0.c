/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137875
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 * Callees:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QAE@XZ @ 0x10137D60 (--0_ContinuationTaskHandleBase@details@Concurrency@@QAE@XZ.c)
 */

int __thiscall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
        int this,
        int a2,
        int a3,
        _DWORD *a4,
        int a5,
        int a6)
{
  int result; // eax

  Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase((Concurrency::details::_ContinuationTaskHandleBase *)this);
  *(_DWORD *)this = &off_1000D224;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a3);
  *(_DWORD *)(this + 4) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_98d997a6f192b55911a08a2670c39f46_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  *(_BYTE *)(this + 8) = 1;
  *(_DWORD *)this = &off_1000D22C;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(a2);
  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_((_DWORD *)(this + 40), a4);
  *(_DWORD *)(this + 20) = a6;
  result = this;
  *(_BYTE *)(this + 17) = 0;
  return result;
}
