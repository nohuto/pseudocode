/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800DC260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180047094 (-_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x180047130 (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004B408 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // edi
  _QWORD *v13; // rbx
  void **v14; // rcx
  _QWORD *v15; // rdx
  int v17; // eax
  struct _Mtx_internal_imp_t *v18; // [rsp+20h] [rbp-60h]
  _QWORD v19[7]; // [rsp+30h] [rbp-50h] BYREF
  void **v20; // [rsp+68h] [rbp-18h]

  v18 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 32));
  if ( v8 )
    std::_Throw_C_error(v8);
  v9 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v9 != 4 )
    {
      std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((_QWORD *)(a1 + 16), a5);
LABEL_10:
      if ( a2 )
      {
        *(_DWORD *)(a1 + 8) = 4;
        v10 = 1;
      }
      else
      {
        v10 = 0;
        if ( *(_DWORD *)(a1 + 8) == 1 )
          v10 = 2;
        *(_DWORD *)(a1 + 8) = 2;
        Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
      }
      v11 = _Mtx_unlock(v18);
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = v10 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          if ( *(_QWORD *)(a1 + 440) )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 440) + 16LL))(*(_QWORD *)(a1 + 440));
        }
      }
      else
      {
        Concurrency::details::_TaskCollectionBaseImpl::_Complete((char *)(a1 + 136));
        if ( *(_QWORD *)(a1 + 112) )
        {
          v19[0] = &std::_Func_impl_no_alloc<_lambda_db1e06f0fa5be6b0af8d780c8ceb30d6_,void,>::`vftable';
          v19[1] = a1;
          v20 = (void **)v19;
          v13 = operator new(0x40uLL);
          v13[7] = 0LL;
          v14 = v20;
          if ( v20 )
            v13[7] = (*(__int64 (__fastcall **)(void **, _QWORD *))*v20)(v20, v13);
          Concurrency::details::_TaskCollectionBaseImpl::_RunTask(v14, v13, 16);
          if ( v20 )
          {
            v15 = v19;
            LOBYTE(v15) = v20 != v19;
            (*((void (__fastcall **)(void **, _QWORD *))*v20 + 4))(v20, v15);
          }
        }
      }
      return 1;
    }
  }
  else if ( v9 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
  {
    goto LABEL_10;
  }
  v17 = _Mtx_unlock(v18);
  if ( v17 )
    std::_Throw_C_error(v17);
  return 0;
}
