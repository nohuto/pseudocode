/*
 * XREFs of ??R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ @ 0x180048174
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ @ 0x18004D8F0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x18004801C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x18004DA10 (-_Copy@-$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEBAPEAV-$_Fu.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall _lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()(void ***a1)
{
  bool v2; // bl
  void **v3; // rax
  void **v4; // rdx
  volatile signed __int32 *v5; // rcx
  void **v6; // rbx
  _QWORD *v7; // rdx
  volatile signed __int32 *v8; // rbx
  Concurrency::details::_Task_impl_base *v9; // [rsp+20h] [rbp-D8h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-D0h]
  _BYTE v11[16]; // [rsp+30h] [rbp-C8h] BYREF
  _QWORD v12[7]; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp-80h]
  void **v14; // [rsp+80h] [rbp-78h]
  _BYTE v15[56]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-28h]
  void *v17; // [rsp+108h] [rbp+10h] BYREF
  _QWORD *v18; // [rsp+110h] [rbp+18h]
  _BYTE *v19; // [rsp+118h] [rbp+20h]

  (*((void (__fastcall **)(void **, Concurrency::details::_Task_impl_base **))**a1 + 2))(*a1, &v9);
  v17 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v17);
  v2 = v17 == (*a1)[2];
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v17);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v9, *a1, -1);
  }
  else
  {
    v3 = *a1;
    v14 = v3;
    v4 = v3;
    v5 = v10;
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      v4 = *a1;
      v5 = v10;
      v3 = v14;
    }
    try
    {
      v12[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v12[1] = v3;
      v12[2] = v9;
      v12[3] = v5;
      v13 = v12;
      v18 = v12;
      v6 = v4 + 2;
      v19 = v15;
      v16 = 0LL;
      v16 = std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::_Copy(v12, v15);
      Concurrency::details::_ContextCallback::_CallInContext(v6, v15, 0LL);
      if ( v13 )
      {
        v7 = v12;
        LOBYTE(v7) = v13 != v12;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v7);
      }
    }
    catch ( ... )
    {
      __ExceptionPtrCreate(v11);
      __ExceptionPtrCurrentException(v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v9, (const struct std::exception_ptr *)v11);
      __ExceptionPtrDestroy(v11);
    }
  }
  v8 = v10;
  if ( v10 && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
}
