/*
 * XREFs of _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020CE84
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180209B1C (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x180209C06 (_Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x18020BAB8 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     _Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$0 @ 0x18020BB1F (_Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$0.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::__ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18020CFBC (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_18020CFBC.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18020D0D4 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_18020D0D4.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18020D150 (std--_Func_impl_std--_Callable_obj__lambda_c6a7bd911fd69d4a446a52b36a580423__0__std_ea_18020D150.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18020D1C4 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a5804.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180215C3C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$5 @ 0x180216009 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$5.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$10 @ 0x180216045 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$10.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(__int64 a1)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *(pplx::details::_RefCounterBase **)(a1 + 16);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
