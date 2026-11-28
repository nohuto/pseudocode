/*
 * XREFs of _lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x10138005
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10137390 (Concurrency--create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101380F7 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6_ea_101380F7.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_47bac0f1c5a0a1e41599d04fa397c19e__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_47bac0f1c5a0a1e41599d04fa397c19e__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x101381ED (std--_Func_impl_std--_Callable_obj__lambda_47bac0f1c5a0a1e41599d04fa397c19e__0__std--allocator_s.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1013823B (std--_Func_impl_std--_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std--allocator_s.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10138289 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_10138289.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

unsigned int __thiscall lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(int *this)
{
  pplx::details::_RefCounterBase *v2; // ecx

  v2 = (pplx::details::_RefCounterBase *)this[2];
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  this[2] = 0;
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this + 1);
}
