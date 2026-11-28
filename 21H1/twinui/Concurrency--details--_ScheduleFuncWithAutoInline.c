/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1013BD89
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A760 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Excep.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A840 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Excep.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A920 (-_CancelAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Exce.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0?$function@$$A6GXXZ@std@@QAE@ABV01@@Z @ 0x10137B9B (--0-$function@$$A6GXXZ@std@@QAE@ABV01@@Z.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x10140C54 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ @ 0x1024FC86 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ.c)
 */

void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(int a1, int a2)
{
  void (__thiscall ****ambient_scheduler)(_DWORD, void (__cdecl *)(void *), _DWORD *); // eax
  void (__thiscall *v4)(_DWORD, void (__cdecl *)(void *), _DWORD *); // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  std::_Ref_count_base *v7; // [esp+14h] [ebp-1Ch]
  void (__thiscall ***v8)(_DWORD, void (__cdecl *)(void *), _DWORD *); // [esp+1Ch] [ebp-14h]

  if ( a2 == -1 )
  {
    std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  else
  {
    ambient_scheduler = (void (__thiscall ****)(_DWORD, void (__cdecl *)(void *), _DWORD *))pplx::get_ambient_scheduler();
    v8 = *ambient_scheduler;
    v4 = ***ambient_scheduler;
    v5 = operator new(0x18u);
    v6 = v5;
    if ( v5 )
      std::function<void __stdcall (void)>::function<void __stdcall (void)>(v5, a1);
    else
      v6 = 0;
    v4(v8, Concurrency::details::_TaskProcThunk::_Bridge, v6);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
}
