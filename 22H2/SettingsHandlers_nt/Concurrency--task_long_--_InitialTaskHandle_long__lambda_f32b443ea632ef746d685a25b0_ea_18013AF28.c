/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x18013AF28
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x18013AD10 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lamb.c)
 * Callees:
 *     ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180047094 (-_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180048540 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_f32b443ea632ef746d685a25b08e7c2d__long_::_Move @ 0x18013B1D0 (std--_Func_impl_no_alloc__lambda_f32b443ea632ef746d685a25b08e7c2d__long_--_Move.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync_::_Perform(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rdx
  __int64 (__fastcall ***v5)(); // rdx
  Concurrency::details::_TaskEventLogger *v6; // rbx
  _BYTE *v7; // rcx
  int v8; // esi
  _BYTE *v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 (__fastcall **v13)(); // [rsp+20h] [rbp-49h] BYREF
  __int128 v14; // [rsp+28h] [rbp-41h]
  __int64 (__fastcall ***v15)(); // [rsp+58h] [rbp-11h]
  _BYTE v16[56]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE *v17; // [rsp+98h] [rbp+2Fh]
  __int128 v18; // [rsp+A0h] [rbp+37h]

  v2 = *(_QWORD *)(a1 + 8);
  v18 = *(_OWORD *)(a1 + 24);
  v13 = off_18025FBE8;
  v14 = v18;
  v15 = &v13;
  v17 = 0LL;
  v17 = (_BYTE *)std::_Func_impl_no_alloc__lambda_f32b443ea632ef746d685a25b08e7c2d__long_::_Move(&v13, v16);
  v3 = v15;
  if ( v15 )
  {
    v4 = &v13;
    LOBYTE(v4) = v15 != &v13;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v15)[4])(v15, v4);
    v15 = 0LL;
    v3 = 0LL;
  }
  if ( v3 )
  {
    v5 = &v13;
    LOBYTE(v5) = v3 != &v13;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v3)[4])(v3, v5);
    v15 = 0LL;
  }
  v6 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v6);
  v7 = v17;
  if ( !v17 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 16LL))(v7);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v6);
  if ( v17 )
  {
    v9 = v16;
    LOBYTE(v9) = v17 != v16;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v9);
    v17 = 0LL;
  }
  *(_DWORD *)(v2 + 368) = v8;
  v10 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    __debugbreak();
  }
  if ( *(_DWORD *)(v2 + 8) == 4 )
  {
    v11 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 3;
    v12 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v12 )
      std::_Throw_C_error(v12);
    Concurrency::details::_TaskCollectionBaseImpl::_Complete((char *)(v2 + 136));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v2);
  }
}
