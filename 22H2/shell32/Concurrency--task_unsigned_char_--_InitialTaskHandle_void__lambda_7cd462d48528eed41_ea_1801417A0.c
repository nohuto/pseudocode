/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801417A0
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801446B0 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1801446B0.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800AC11C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18011FF3C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180120040 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??$?0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@X@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@QEAA@$$QEAV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z @ 0x1801392D8 (--$-0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@X@-$_Func_impl_no_alloc@V_lambda_052e919cc0e539.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(void)___ @ 0x18013ABC8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b5.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180141704 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  char v7; // al
  _QWORD v8[7]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD *v9; // [rsp+70h] [rbp-41h]
  __int64 *v10; // [rsp+78h] [rbp-39h]
  _QWORD *v11; // [rsp+80h] [rbp-31h]
  _QWORD v12[8]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v13[7]; // [rsp+C8h] [rbp+17h] BYREF
  _QWORD *v14; // [rsp+100h] [rbp+4Fh]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v10 = v13;
  v3 = *(_QWORD *)(a1 + 24);
  v8[0] = off_1805CDE60;
  v8[1] = v3;
  v9 = v8;
  std::function<void (void)>::function<void (void)>((__int64)v12, (__int64)v8);
  v14 = 0LL;
  v4 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  v11 = v4;
  std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>(
    v4,
    (__int64)v12);
  v14 = v4;
  std::_Func_class<void,>::~_Func_class<void,>(v12, v5);
  if ( v9 )
  {
    v6 = v8;
    LOBYTE(v6) = v9 != v8;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v9 + 32LL))(v9, v6);
    v9 = 0LL;
  }
  v7 = Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl_void____(
         a1,
         v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v7);
}
