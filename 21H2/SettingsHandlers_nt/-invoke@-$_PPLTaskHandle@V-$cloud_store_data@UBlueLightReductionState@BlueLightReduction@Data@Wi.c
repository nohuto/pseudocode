/*
 * XREFs of ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1800518B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18005202C (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
  }
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    v4 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v4 )
      std::_Throw_C_error(v4);
    v5 = *(_QWORD *)(v1 + 8);
    v6 = v5 + 16;
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(v5, v6, 0LL, 0LL, v5 + 16);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    v7 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v7 )
      std::_Throw_C_error(v7);
    try
    {
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_Init(v1);
    }
    catch ( Concurrency::task_canceled )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = v8 + 16;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(
        v8,
        v9,
        0LL,
        0LL,
        v8 + 16);
      v1 = a1;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      _guard_dispatch_icall_fptr();
      v1 = a1;
    }
    catch ( ... )
    {
      __ExceptionPtrCreate(v10);
      __ExceptionPtrCurrentException(v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        *(Concurrency::details::_Task_impl_base **)(a1 + 8),
        (const struct std::exception_ptr *)v10);
      __ExceptionPtrDestroy(v10);
      v1 = a1;
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(v1 + 8) + 352LL));
  }
}
