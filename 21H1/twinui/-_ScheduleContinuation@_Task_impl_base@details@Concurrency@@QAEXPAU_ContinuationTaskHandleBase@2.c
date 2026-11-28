/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BC54
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0 @ 0x1013729E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QAE_NABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1013AA6C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QAE_NABV-$shared_ptr@U_Exceptio.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 */

void __thiscall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  _RTL_CRITICAL_SECTION *v2; // esi
  int v3; // ebx
  Concurrency::details::_Task_impl_base *v4; // ecx
  int v5; // ebx
  int v6; // ebx
  void **v7; // eax
  std::_Ref_count_base *v8; // ecx
  Concurrency::details::_Task_impl_base **v9; // eax
  _DWORD *v10; // eax
  char v11[4]; // [esp+10h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v12; // [esp+14h] [ebp-28h]
  char v13[4]; // [esp+18h] [ebp-24h] BYREF
  std::_Ref_count_base *v14; // [esp+1Ch] [ebp-20h]
  char v15[4]; // [esp+20h] [ebp-1Ch] BYREF
  std::_Ref_count_base *v16; // [esp+24h] [ebp-18h]
  Concurrency::details::_Task_impl_base *v17; // [esp+28h] [ebp-14h]
  int v18; // [esp+38h] [ebp-4h]

  v17 = this;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = v17;
  if ( *((_DWORD *)v17 + 2) != 3 )
  {
    if ( *((_DWORD *)v17 + 2) != 4 )
    {
LABEL_6:
      *((_DWORD *)a2 + 3) = *((_DWORD *)v17 + 14);
      *((_DWORD *)v4 + 14) = a2;
      goto LABEL_8;
    }
    if ( !*((_BYTE *)a2 + 17) )
    {
      if ( *((_DWORD *)v17 + 2) == 4 )
      {
        LOBYTE(v3) = *((_DWORD *)v17 + 4) != 0;
        v3 += 2;
        goto LABEL_8;
      }
      goto LABEL_6;
    }
  }
  v3 = 1;
LABEL_8:
  LeaveCriticalSection(v2);
  v18 = -1;
  v5 = v3 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      v7 = (void **)(*(int (__thiscall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_DWORD *)a2 + 4))(
                      a2,
                      v15);
      v18 = 5;
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*v7, (int)v17 + 16, (int)*v7);
      v18 = -1;
      v8 = v16;
    }
    else
    {
      v9 = (Concurrency::details::_Task_impl_base **)(*(int (__thiscall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_DWORD *)a2 + 4))(
                                                       a2,
                                                       v13);
      v18 = 4;
      Concurrency::details::_Task_impl_base::_Cancel(*v9, 1);
      v18 = -1;
      v8 = v14;
    }
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    (**(void (__thiscall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, int))a2)(a2, 1);
  }
  else
  {
    v10 = (_DWORD *)(*(int (__thiscall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_DWORD *)a2 + 4))(
                      a2,
                      v11);
    v18 = 1;
    Concurrency::details::_Task_impl_base::_ScheduleTask(*v10, a2, *((_DWORD *)a2 + 5));
    v18 = -1;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
}
