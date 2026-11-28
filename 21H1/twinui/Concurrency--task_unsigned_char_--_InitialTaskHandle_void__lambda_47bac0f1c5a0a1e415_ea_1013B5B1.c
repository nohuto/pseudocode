/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138ECA (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     std::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x101364C2 (std--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_47bac0f1c5a0a1e41599.c)
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ @ 0x10138E1C (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QAEX_N@Z @ 0x1013B456 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QAEX_N@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SG?AV?$function@$$A6GEXZ@std@@V?$function@$$A6GXXZ@4@@Z @ 0x1013B964 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SG-AV-$function@$$A6GEXZ@std@@V-$function@$$A6.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 */

int __thiscall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init(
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
  std::function_void___stdcall_void__::function_void___stdcall_void____lambda_47bac0f1c5a0a1e41599d04fa397c19e___(
    v6,
    (int)(this + 5));
  v3 = (_DWORD *)Concurrency::_Init_func_transformer<void>::_Perform(v6[0], v6[1], v6[2], v6[3], v6[4], v6[5]);
  v8 = 0;
  v4 = std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v3);
  Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(v2, v4);
  v8 = -1;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v7);
  return std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v7);
}
