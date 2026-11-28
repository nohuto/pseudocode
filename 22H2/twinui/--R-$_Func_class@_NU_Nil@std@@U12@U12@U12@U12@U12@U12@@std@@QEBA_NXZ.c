/*
 * XREFs of ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x18020E798
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020E92C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_d3370a4c1ba65caf45b834b422319ae7__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020EFAC (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_18020EFAC.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x180217350 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAEXZ @ 0x180218A20 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@std@@V-.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802195E8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a4_ea_1802195E8.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802196D4 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_10e63c565a890213803308da63_ea_1802196D4.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18021A864 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     _lambda_0af790e3192094fdef1181c773b89a69_::operator() @ 0x180420138 (_lambda_0af790e3192094fdef1181c773b89a69_--operator().c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800B93C0 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
