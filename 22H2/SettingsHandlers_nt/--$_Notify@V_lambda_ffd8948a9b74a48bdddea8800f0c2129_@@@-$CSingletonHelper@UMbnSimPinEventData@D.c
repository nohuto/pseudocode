/*
 * XREFs of ??$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@Z @ 0x1800A3E10
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800A3280 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800A3564 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ffd8948a9b74a48bdddea8800f0c2129_>(
        RTL_SRWLOCK *a1,
        _DWORD **a2)
{
  _DWORD **v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 *v12; // r15
  const char *v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int128 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  int v18; // eax
  RTL_SRWLOCK *v19; // rax
  __int64 *v20; // [rsp+30h] [rbp-98h]
  PSRWLOCK v21; // [rsp+38h] [rbp-90h] BYREF
  PSRWLOCK v22; // [rsp+40h] [rbp-88h]
  __int64 v23; // [rsp+48h] [rbp-80h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  unsigned __int64 v25; // [rsp+58h] [rbp-70h]
  _DWORD v26[2]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v27; // [rsp+68h] [rbp-60h]
  __int64 v28; // [rsp+78h] [rbp-50h]
  int v29; // [rsp+80h] [rbp-48h]
  __int64 v30; // [rsp+88h] [rbp-40h]
  int v31; // [rsp+90h] [rbp-38h]
  int v32; // [rsp+94h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+8h] BYREF
  _DWORD **v35; // [rsp+D8h] [rbp+10h]

  v35 = a2;
  SRWLock = a1;
  v2 = a2;
  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  while ( 1 )
  {
    v21 = 0LL;
    EnterCriticalSection(&stru_18033DCC0);
    for ( i = (__int64 *)qword_18033DC78; ; i = (__int64 *)*i )
    {
      if ( i == &qword_18033DC78 )
      {
        LeaveCriticalSection(&stru_18033DCC0);
        goto LABEL_38;
      }
      v7 = (RTL_SRWLOCK *)(i - 1);
      v8 = 0LL;
      if ( !v4 )
        break;
      while ( v3[v8].Ptr != v7 )
      {
        if ( ++v8 >= v4 )
          goto LABEL_7;
      }
    }
LABEL_7:
    v20 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v21,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_18033DCC0);
    try
    {
      v10 = *v2;
      v26[0] = **v2;
      v26[1] = v10[1];
      v27 = *(_OWORD *)(v10 + 2);
      v28 = *((_QWORD *)v10 + 3);
      v29 = v10[8];
      v11 = *((_QWORD *)v10 + 5);
      v30 = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v31 = v10[12];
      v32 = v10[13];
      v12 = v20;
      (*(void (__fastcall **)(__int64 *, _DWORD *))(*v20 + 8))(v20, v26);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v13);
      v2 = v35;
      v5 = v25;
      v4 = v23;
      v3 = v22;
      v12 = v20;
    }
    if ( v4 == v5 )
    {
      v14 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v14 > v5 )
      {
        v15 = v5 * (unsigned __int128)2uLL;
        v16 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v16 = -1LL;
          DWORD2(v15) = -2147024362;
        }
        if ( SDWORD2(v15) < 0 )
          break;
        v17 = v5 + 4096;
        if ( v16 - v5 <= 0x1000 )
          v17 = v16;
        if ( v14 > v17 )
          v17 = v4 + 1;
        if ( v17 > 0xFFFFFFFE )
          v17 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v17, 8uLL) )
        {
          v18 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v17 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v17,
                  (void **)&SRWLock);
          if ( v18 < 0 )
            break;
          v5 = v17;
          v25 = v17;
          v3 = SRWLock;
          v22 = SRWLock;
        }
        else
        {
          v18 = -2147024362;
        }
        if ( v18 < 0 )
          break;
      }
    }
    v23 = ++v4;
    v19 = &v3[v4 - 1];
    if ( v19 )
      v19->Ptr = v12;
    if ( v21 )
      ReleaseSRWLockShared(v21);
  }
  if ( v21 )
    ReleaseSRWLockShared(v21);
LABEL_38:
  if ( v3 )
    CoTaskMemFree(v3);
}
