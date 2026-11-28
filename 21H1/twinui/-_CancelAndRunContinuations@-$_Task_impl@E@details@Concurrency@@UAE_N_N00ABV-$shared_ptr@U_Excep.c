/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A760
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QAEAAV01@ABV01@@Z @ 0x101387C5 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QAEAAV01@ABV01@@Z.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1013BD89 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 */

char __thiscall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        int this,
        char a2,
        char a3,
        int a4,
        int *a5)
{
  _RTL_CRITICAL_SECTION *v6; // esi
  int v7; // ebx
  _DWORD v9[10]; // [esp+14h] [ebp-2Ch] BYREF
  int v10; // [esp+3Ch] [ebp-4h]

  v6 = (_RTL_CRITICAL_SECTION *)(this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 24));
  if ( !a3 )
  {
    if ( *(_DWORD *)(this + 8) != 3 && *(_DWORD *)(this + 8) != 4 && (*(_DWORD *)(this + 8) != 2 || a2) )
      goto LABEL_8;
LABEL_16:
    LeaveCriticalSection(v6);
    return 0;
  }
  if ( *(_DWORD *)(this + 8) == 4 )
    goto LABEL_16;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((_DWORD *)(this + 16), a5);
LABEL_8:
  if ( a2 || !*(_DWORD *)(this + 8) )
  {
    *(_DWORD *)(this + 8) = 4;
    v7 = 1;
  }
  else
  {
    *(_DWORD *)(this + 8) = 2;
    v7 = 2;
  }
  LeaveCriticalSection(v6);
  v10 = -1;
  if ( v7 == 1 )
  {
    SetEvent(*(HANDLE *)(this + 4));
    if ( *(_DWORD *)(this + 56) )
    {
      v9[0] = &std::_Func_impl<std::_Callable_obj<_lambda_0456396a71e3abd88ede77bdd2823d8e_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v9[1] = this;
      v9[4] = v9;
      v10 = 4;
      Concurrency::details::_ScheduleFuncWithAutoInline();
      std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(v9);
    }
  }
  return 1;
}
