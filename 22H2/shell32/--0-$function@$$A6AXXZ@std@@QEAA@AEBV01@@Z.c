/*
 * XREFs of ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18011FF3C
 * Callers:
 *     ??$_Ucopy@PEBV?$function@$$A6AJXZ@std@@@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AJXZ@1@PEBV21@0PEAV21@@Z @ 0x18011FEB0 (--$_Ucopy@PEBV-$function@$$A6AJXZ@std@@@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$funct.c)
 *     ??$?0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@X@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@QEAA@$$QEAV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z @ 0x1801392D8 (--$-0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@X@-$_Func_impl_no_alloc@V_lambda_052e919cc0e539.c)
 *     ?_CallInContext@_ContextCallback@details@Concurrency@@QEBAXV?$function@$$A6AXXZ@std@@@Z @ 0x180140880 (-_CallInContext@_ContextCallback@details@Concurrency@@QEBAXV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEBAPEAV?$_Func_base@E$$V@2@PEAX@Z @ 0x180140CB0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEBAPEAV-$_Fu.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801417A0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed41_ea_1801417A0.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1801425C0 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     DllGetActivationFactory @ 0x1801DDAF0 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (void)>::function<void (void)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
