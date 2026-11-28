/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SG?AV?$function@$$A6GEXZ@std@@V?$function@$$A6GXXZ@4@@Z @ 0x1013B964
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_1013B5B1.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B607 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_969a87895084ae9cb9_ea_1013B607.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@@?$function@$$A6GEXZ@std@@QAE@$$QAV_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@@Z @ 0x10136414 (--$-0V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@@-$function@$$A6GEXZ@std@@QAE@$$QAV_lambda_02b3.c)
 *     ??0?$function@$$A6GXXZ@std@@QAE@ABV01@@Z @ 0x10137B9B (--0-$function@$$A6GXXZ@std@@QAE@ABV01@@Z.c)
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 */

_DWORD *__thiscall Concurrency::_Init_func_transformer<void>::_Perform(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  _DWORD v9[9]; // [esp+14h] [ebp-28h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  v10 = 0;
  std::function<void __stdcall (void)>::function<void __stdcall (void)>(v9, (int)&a2);
  LOBYTE(v10) = 1;
  std::function<unsigned char __stdcall (void)>::function<unsigned char __stdcall (void)>(this, (int)v9);
  std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(v9);
  std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(&a2);
  return this;
}
