/*
 * XREFs of ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180120040
 * Callers:
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)__::_1_::dtor$0 @ 0x18011FF74 (_std--function_void___cdecl(void)_--function_void___cdecl(void)__--_1_--dtor$0.c)
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(void)____::_1_::dtor$0 @ 0x18013AC69 (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b.c)
 *     _Concurrency::details::_ContextCallback::_CallInContext_::_1_::dtor$0 @ 0x1801408E2 (_Concurrency--details--_ContextCallback--_CallInContext_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::_CancelAndRunContinuations_::_1_::dtor$1 @ 0x180140B7C (_Concurrency--details--_Task_impl_unsigned_char_--_CancelAndRunContinuations_--_1_--dtor$1.c)
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEAAX_N@Z @ 0x180140F70 (-_Delete_this@-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEAAX_.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801417A0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed41_ea_1801417A0.c)
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$9 @ 0x18014188A (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed4_ea_18014188A.c)
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$14 @ 0x180141896 (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed4_ea_180141896.c)
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$15 @ 0x1801418A2 (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed4_ea_1801418A2.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleContinuationTask_::_1_::dtor$0 @ 0x1801425AB (_Concurrency--details--_Task_impl_base--_ScheduleContinuationTask_--_1_--dtor$0.c)
 *     DllGetActivationFactory @ 0x1801DDAF0 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<void,>::~_Func_class<void,>(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
    a1[7] = 0LL;
  }
}
