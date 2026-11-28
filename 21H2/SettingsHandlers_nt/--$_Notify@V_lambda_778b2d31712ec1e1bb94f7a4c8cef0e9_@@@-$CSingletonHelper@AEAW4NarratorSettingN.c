/*
 * XREFs of ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180071538
 * Callers:
 *     ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18006E690 (-Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006E6F0 (-DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18006F828 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x18006FB60 (-DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int128 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // r15
  int v14; // eax
  RTL_SRWLOCK *v15; // rax
  __int64 *v16; // [rsp+30h] [rbp-58h]
  PSRWLOCK v17; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK v18; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]
  unsigned __int64 v21; // [rsp+58h] [rbp-30h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+10h]

  v23 = a2;
  SRWLock = a1;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  while ( 1 )
  {
    v17 = 0LL;
    EnterCriticalSection(&stru_18033F610);
    for ( i = (__int64 *)qword_18033F5C8; ; i = (__int64 *)*i )
    {
      if ( i == &qword_18033F5C8 )
      {
        LeaveCriticalSection(&stru_18033F610);
        goto LABEL_35;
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
    v16 = i - 1;
    v9 = v7 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v17,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_18033F610);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*v16 + 8))(v16, *a2);
    if ( v4 == v5 )
    {
      v10 = v4 + 1;
      if ( v4 + 1 > 0xFFFFFFFE )
        break;
      if ( v10 > v5 )
      {
        v11 = v5 * (unsigned __int128)2uLL;
        v12 = 2 * v5;
        if ( !is_mul_ok(v5, 2uLL) )
        {
          v12 = -1LL;
          DWORD2(v11) = -2147024362;
        }
        if ( SDWORD2(v11) < 0 )
          break;
        v13 = v5 + 4096;
        if ( v12 - v5 <= 0x1000 )
          v13 = v12;
        if ( v10 > v13 )
          v13 = v4 + 1;
        if ( v13 > 0xFFFFFFFE )
          v13 = 4294967294LL;
        SRWLock = 0LL;
        if ( is_mul_ok(v13, 8uLL) )
        {
          v14 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v13 * (unsigned __int128)8uLL) >> 64,
                  v3,
                  8 * v13,
                  (void **)&SRWLock);
          if ( v14 < 0 )
            break;
          v5 = v13;
          v21 = v13;
          v3 = SRWLock;
          v18 = SRWLock;
        }
        else
        {
          v14 = -2147024362;
        }
        if ( v14 < 0 )
          break;
      }
    }
    v19 = ++v4;
    v15 = &v3[v4 - 1];
    if ( v15 )
      v15->Ptr = v16;
    if ( v17 )
      ReleaseSRWLockShared(v17);
  }
  if ( v17 )
    ReleaseSRWLockShared(v17);
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
