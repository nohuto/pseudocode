/*
 * XREFs of ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x1800F0660
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E3D00 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F02F0 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F03A8 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 v2; // r12
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int64 *v10; // rbx
  const WCHAR *v11; // rax
  const char *v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int128 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  int v17; // eax
  RTL_SRWLOCK *v18; // rax
  __int64 *v19; // [rsp+30h] [rbp-58h]
  PSRWLOCK v20; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK v21; // [rsp+40h] [rbp-48h]
  __int64 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+50h] [rbp-38h]
  unsigned __int64 v24; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF
  __int64 v27; // [rsp+98h] [rbp+10h]

  v27 = a2;
  SRWLock = a1;
  v2 = a2;
  v3 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  while ( 1 )
  {
    v20 = 0LL;
    EnterCriticalSection(&stru_180340AD0);
    for ( i = (__int64 *)qword_180340A88; ; i = (__int64 *)*i )
    {
      if ( i == &qword_180340A88 )
      {
        LeaveCriticalSection(&stru_180340AD0);
        goto LABEL_37;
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
    v19 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v20,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180340AD0);
    v10 = v19;
    try
    {
      v11 = (const WCHAR *)(*(__int64 (**)(void))*v19)();
      if ( CompareStringOrdinal(*(LPCWCH *)v2, -1, v11, -1, 0) == 2 )
        (*(void (__fastcall **)(__int64 *, _QWORD))(*v19 + 8))(v19, *(_QWORD *)(v2 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v12);
      v2 = v27;
      v5 = v24;
      v4 = v22;
      v3 = v21;
      v10 = v19;
    }
    if ( v4 == v5 )
    {
      v13 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v13 > v5 )
      {
        v14 = v5 * (unsigned __int128)2uLL;
        v15 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v15 = -1LL;
          DWORD2(v14) = -2147024362;
        }
        if ( SDWORD2(v14) < 0 )
          break;
        v16 = v5 + 4096;
        if ( v15 - v5 <= 0x1000 )
          v16 = v15;
        if ( v13 > v16 )
          v16 = v4 + 1;
        if ( v16 > 0xFFFFFFFE )
          v16 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v16, 8uLL) )
        {
          v17 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v16 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v16,
                  (void **)&SRWLock);
          if ( v17 < 0 )
            break;
          v5 = v16;
          v24 = v16;
          v3 = SRWLock;
          v21 = SRWLock;
        }
        else
        {
          v17 = -2147024362;
        }
        if ( v17 < 0 )
          break;
      }
    }
    v22 = ++v4;
    v18 = &v3[v4 - 1];
    if ( v18 )
      v18->Ptr = v10;
    if ( v20 )
      ReleaseSRWLockShared(v20);
  }
  if ( v20 )
    ReleaseSRWLockShared(v20);
LABEL_37:
  if ( v3 )
    CoTaskMemFree(v3);
}
