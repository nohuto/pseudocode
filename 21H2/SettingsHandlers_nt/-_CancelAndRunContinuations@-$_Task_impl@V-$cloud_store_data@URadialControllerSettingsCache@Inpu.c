/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18019A850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x180047094 (-_Complete@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004B408 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x180195440 (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CancelAndRunContinuations(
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
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  int v16; // eax
  struct _Mtx_internal_imp_t *v17; // [rsp+20h] [rbp-78h]
  _QWORD v18[7]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp-30h]

  v17 = (struct _Mtx_internal_imp_t *)(a1 + 32);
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
      v11 = _Mtx_unlock(v17);
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = v10 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = *(_QWORD *)(a1 + 472);
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        Concurrency::details::_TaskCollectionBaseImpl::_Complete((char *)(a1 + 136));
        if ( *(_QWORD *)(a1 + 112) )
        {
          v18[0] = &std::_Func_impl_no_alloc<_lambda_d6e540f62046528b4ad1a8ff87675e0e_,void,>::`vftable';
          v18[1] = a1;
          v19 = v18;
          Concurrency::details::_ScheduleFuncWithAutoInline_0((__int64)v18);
          if ( v19 )
          {
            v14 = v18;
            LOBYTE(v14) = v19 != v18;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v19 + 32LL))(v19, v14);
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
  v16 = _Mtx_unlock(v17);
  if ( v16 )
    std::_Throw_C_error(v16);
  return 0;
}
