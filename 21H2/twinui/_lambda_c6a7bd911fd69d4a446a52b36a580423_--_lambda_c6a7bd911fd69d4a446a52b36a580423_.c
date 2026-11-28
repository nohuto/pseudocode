/*
 * XREFs of _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020DDB0
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020B9EC (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020D138 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a58.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020D988 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18020E014 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x18021993C (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_18021993C.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180219DE0 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_180219DE0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180219FA0 (std--_Func_impl_std--_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std_ea_180219FA0.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B4B8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a4_ea_18021B4B8.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rdx
  _QWORD *result; // rax

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  v5 = a2[2];
  if ( v5 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 1u);
  result = a1;
  a1[2] = v5;
  return result;
}
