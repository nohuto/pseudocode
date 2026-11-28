/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B6C1
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1013910C (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_1013910C.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ @ 0x10138E1C (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QAEX_N@Z @ 0x1013B456 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QAEX_N@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SG?AV?$function@$$A6G_NXZ@std@@V34@@Z @ 0x1013B9B1 (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SG-AV-$function@$$A6G_NXZ@std@@V34@@Z.c)
 */

int __thiscall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        _DWORD *this,
        int a2)
{
  int v2; // esi
  _DWORD *v3; // eax
  char v4; // al
  _DWORD v6[11]; // [esp+0h] [ebp-54h] BYREF
  _BYTE v7[36]; // [esp+2Ch] [ebp-28h] BYREF
  int v8; // [esp+50h] [ebp-4h]

  v2 = this[3];
  v6[10] = v6;
  v8 = -1;
  v6[4] = v6;
  v3 = (_DWORD *)((_DWORD *(__stdcall *)(char, _DWORD, _DWORD, _DWORD))Concurrency::_Init_func_transformer<bool>::_Perform)(
                   (char)off_1000D0EC,
                   v6[1],
                   v6[2],
                   v6[3]);
  v8 = 1;
  v4 = std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v2, v4);
  return std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(v7);
}
