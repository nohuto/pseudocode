/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015DCBC
 * Callers:
 *     ??_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015DA90 (--_ECLockdownAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015EB80 (--_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015F8B0 (--_GCLockdownUserSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_1803423AA && qword_180342390 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180342390, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803423E0);
  v10 = &stru_1803423E0;
  for ( i = (__int64 *)qword_180342398; i != &qword_180342398; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_1803423E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803423B0);
  if ( !dword_1803423D8 && (__int64 *)qword_180342398 == &qword_180342398 && !byte_180342410 && dword_180342420 >= 0 )
  {
    v3 = 1;
    byte_180342410 = 1;
    EventW = qword_180342408;
    if ( qword_180342408 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180342408;
    qword_180342408 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180342408 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803423B0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_LockdownSingleton + 16LL))(&SystemSettings::DataModel::g_LockdownSingleton);
    byte_1803423AA = 0;
    dword_180342420 = -2147418113;
    if ( qword_180342418 )
    {
      CoDecrementMTAUsage(qword_180342418);
      qword_180342418 = 0LL;
    }
    byte_180342410 = 0;
    if ( qword_180342408 )
      SetEvent(qword_180342408);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
