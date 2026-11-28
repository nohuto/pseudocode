/*
 * XREFs of ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x18015EF44
 * Callers:
 *     ?s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015EEA0 (-s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015F1D0 (-s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
        __int64 a1,
        _OWORD **a2)
{
  PSRWLOCK v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  _OWORD *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int128 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // r15
  int v16; // eax
  RTL_SRWLOCK *v17; // rax
  _QWORD *v18; // [rsp+30h] [rbp-88h]
  PSRWLOCK v19; // [rsp+38h] [rbp-80h] BYREF
  PSRWLOCK v20; // [rsp+40h] [rbp-78h]
  __int64 v21; // [rsp+48h] [rbp-70h]
  __int64 v22; // [rsp+50h] [rbp-68h]
  unsigned __int64 v23; // [rsp+58h] [rbp-60h]
  _OWORD v24[5]; // [rsp+60h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+18h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  v23 = 0LL;
LABEL_2:
  v19 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v8 = (RTL_SRWLOCK *)(i - 1);
    v9 = 0LL;
    if ( !v5 )
    {
LABEL_7:
      v18 = i - 1;
      v10 = v8 + 3;
      AcquireSRWLockShared(v10);
      SRWLock = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v19,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( a1 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
      v11 = *a2;
      v24[0] = **a2;
      v24[1] = v11[1];
      (*(void (__fastcall **)(_QWORD *, _OWORD *))(*v18 + 8LL))(v18, v24);
      if ( v5 == v6 )
      {
        v12 = v5 + 1;
        if ( v5 + 1 > 0xFFFFFFFE )
          goto LABEL_30;
        if ( v12 > v6 )
        {
          v13 = v6 * (unsigned __int128)2uLL;
          v14 = 2 * v6;
          if ( !is_mul_ok(v6, 2uLL) )
          {
            v14 = -1LL;
            DWORD2(v13) = -2147024362;
          }
          if ( SDWORD2(v13) < 0 )
            goto LABEL_30;
          v15 = v6 + 4096;
          if ( v14 - v6 <= 0x1000 )
            v15 = v14;
          if ( v12 > v15 )
            v15 = v5 + 1;
          if ( v15 > 0xFFFFFFFE )
            v15 = 4294967294LL;
          SRWLock = 0LL;
          if ( !is_mul_ok(v15, 8uLL) )
          {
            v16 = -2147024362;
            goto LABEL_29;
          }
          v16 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v15 * (unsigned __int128)8uLL) >> 64,
                  v4,
                  8 * v15,
                  (void **)&SRWLock);
          if ( v16 < 0 )
            goto LABEL_30;
          v6 = v15;
          v23 = v15;
          v4 = SRWLock;
          v20 = SRWLock;
LABEL_29:
          if ( v16 < 0 )
          {
LABEL_30:
            if ( v19 )
              ReleaseSRWLockShared(v19);
            goto LABEL_38;
          }
        }
      }
      v21 = ++v5;
      v17 = &v4[v5 - 1];
      if ( v17 )
        v17->Ptr = v18;
      if ( v19 )
        ReleaseSRWLockShared(v19);
      goto LABEL_2;
    }
    while ( v4[v9].Ptr != v8 )
    {
      if ( ++v9 >= v5 )
        goto LABEL_7;
    }
  }
  if ( a1 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
LABEL_38:
  if ( v4 )
    CoTaskMemFree(v4);
}
