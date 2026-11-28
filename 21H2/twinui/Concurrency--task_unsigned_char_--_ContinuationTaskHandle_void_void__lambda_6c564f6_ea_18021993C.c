/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x18021993C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180210694 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800B96A0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180189C4C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020DDB0 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--_lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18021AB34 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_MakeUnitToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x18021BC3C (-_MakeUnitToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  _QWORD *v3; // rbx
  __int64 UnitToUnitFunc; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _BYTE v11[8]; // [rsp+28h] [rbp-29h] BYREF
  int v12; // [rsp+30h] [rbp-21h]
  _BYTE *v13; // [rsp+38h] [rbp-19h]
  _BYTE v14[24]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD *v15; // [rsp+58h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+Fh]
  _BYTE v17[32]; // [rsp+68h] [rbp+17h] BYREF

  v16 = -2LL;
  v12 = 0;
  v2 = (Concurrency::details::_Task_impl_base *)a1[5];
  v13 = v14;
  v15 = 0LL;
  v3 = operator new(0x28uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_180461310;
  lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v3 + 1, a1 + 9);
  v15 = v3;
  v13 = v14;
  UnitToUnitFunc = Concurrency::details::_MakeUnitToUnitFunc(v17, v14);
  v12 = 1;
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v14,
    v5);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v14,
    v6);
  v11[0] = *(_BYTE *)(a1[7] + 160LL);
  v7 = *(_QWORD *)(UnitToUnitFunc + 24);
  if ( !v7 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 16LL))(v7, v11);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v17,
    v8);
  return std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v17,
           v9);
}
