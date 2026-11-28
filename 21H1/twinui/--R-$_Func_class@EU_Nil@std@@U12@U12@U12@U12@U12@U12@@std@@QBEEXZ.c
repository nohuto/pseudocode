/*
 * XREFs of ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ @ 0x10138E1C
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_1013B5B1.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B607 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_969a87895084ae9cb9_ea_1013B607.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B665 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda5_ea_1013B665.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B6C1 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca_ea_1013B6C1.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60 (-_Xbad_function_call@std@@YAXXZ.c)
 */

int __thiscall std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        _DWORD *this)
{
  int v1; // edi

  v1 = this[4];
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v1 + 8))(this[4]);
}
