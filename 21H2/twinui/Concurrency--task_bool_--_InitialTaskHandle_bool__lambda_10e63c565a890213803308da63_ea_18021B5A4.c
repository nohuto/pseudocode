/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B5A4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180210D14 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_180210D14.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180189C4C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x180210668 (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18021AB34 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x18021C128 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SA-AV-$function@$$A6A_NXZ@std@@V34@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  _QWORD *v3; // rdi
  __int64 v4; // rax
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // rdx
  _BYTE v9[24]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-40h]
  _BYTE v11[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (Concurrency::details::_Task_impl_base *)a1[3];
  v10 = 0LL;
  v3 = operator new(0x20uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_180461230;
  v3[1] = a1[5];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3 + 1);
  v3[2] = a1[6];
  v10 = v3;
  v4 = Concurrency::_Init_func_transformer<bool>::_Perform(v11, v9);
  v5 = std::_Func_class<bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v4);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v5);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v11,
    v6);
  return std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v11,
           v7);
}
