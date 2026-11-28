/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138E41 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138ECA (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138F50 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_-_ea_10138F50.c)
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138FD6 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTask_ea_10138FD6.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10139086 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_10139086.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1013910C (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_1013910C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@ABVexception_ptr@0@$$QAPAX@Z @ 0x101375BE (--$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG-AV-$shar.c)
 */

char __thiscall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  int (__thiscall *v3)(Concurrency::details::_Task_impl_base *, int, int, _DWORD, _DWORD *); // esi
  _DWORD *v4; // eax
  char v5; // al
  char v6; // bl
  int v8; // [esp+10h] [ebp-18h] BYREF
  std::_Ref_count_base *v9; // [esp+14h] [ebp-14h]
  int v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  v3 = *(int (__thiscall **)(Concurrency::details::_Task_impl_base *, int, int, _DWORD, _DWORD *))(*(_DWORD *)this + 4);
  v10[0] = *((_DWORD *)this + 20);
  v4 = std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,void *>(&v8, a2, v10);
  v11 = 0;
  v5 = v3(this, 1, 1, 0, v4);
  v11 = -1;
  v6 = v5;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return v6;
}
