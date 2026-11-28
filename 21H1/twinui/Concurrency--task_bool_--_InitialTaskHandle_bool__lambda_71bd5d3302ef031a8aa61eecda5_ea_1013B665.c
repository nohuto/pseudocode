/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B665
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10139086 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_10139086.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_71bd5d3302ef031a8aa61eecda552bad__const_&_ @ 0x10136374 (std--_Func_impl_std--_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std--allocator_s.c)
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ @ 0x10138E1C (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QAEX_N@Z @ 0x1013B456 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QAEX_N@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SG?AV?$function@$$A6G_NXZ@std@@V34@@Z @ 0x1013B9B1 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SG-AV-$function@$$A6G_NXZ@std@@V34@@Z.c)
 */

int __thiscall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        _DWORD *this,
        int a2)
{
  int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  char v5; // al
  _DWORD v7[11]; // [esp+0h] [ebp-54h] BYREF
  _BYTE v8[36]; // [esp+2Ch] [ebp-28h] BYREF
  int v9; // [esp+50h] [ebp-4h]

  v2 = this[3];
  v7[10] = v7;
  v7[4] = 0;
  v3 = std::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_71bd5d3302ef031a8aa61eecda552bad__0__std::allocator_std::_Func_class_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_71bd5d3302ef031a8aa61eecda552bad__const___(
         v7,
         (struct CMarshaledInterface *)(this + 5),
         (int)this);
  v9 = -1;
  v4 = (_DWORD *)Concurrency::_Init_func_transformer<bool>::_Perform(v7[0], v7[1], v7[2], v7[3], v3, v7[5]);
  v9 = 1;
  v5 = std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v4);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v2, v5);
  return std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(v8);
}
