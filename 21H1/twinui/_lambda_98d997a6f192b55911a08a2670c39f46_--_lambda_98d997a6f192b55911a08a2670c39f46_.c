/*
 * XREFs of _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9
 * Callers:
 *     std::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x101364C2 (std--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_47bac0f1c5a0a1e41599.c)
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     std::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136712 (std--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_98d997a6f192b55911a0.c)
 *     Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10137390 (Concurrency--create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137875 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a0.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137971 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c1.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_47bac0f1c5a0a1e41599d04fa397c19e__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1013ACF0 (std--_Func_impl_std--_Callable_obj__lambda_47bac0f1c5a0a1e41599d04fa397c19e__0__std-_ea_1013ACF0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1013ADF0 (std--_Func_impl_std--_Callable_obj__lambda_98d997a6f192b55911a08a2670c39f46__0__std-_ea_1013ADF0.c)
 * Callees:
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 */

_DWORD *__thiscall lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // edx

  *this = *a2;
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)(this + 1),
    (const struct CMarshaledInterface *)(a2 + 1));
  v3 = a2[2];
  if ( v3 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4), 1u);
  this[2] = v3;
  return this;
}
