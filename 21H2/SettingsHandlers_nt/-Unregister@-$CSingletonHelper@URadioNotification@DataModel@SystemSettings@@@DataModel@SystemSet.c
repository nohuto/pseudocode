/*
 * XREFs of ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015B5D0
 * Callers:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x180159F2C (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(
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
  if ( !byte_1803422AA && qword_180342290 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180342290, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803422E0);
  v10 = &stru_1803422E0;
  for ( i = (__int64 *)qword_180342298; i != &qword_180342298; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_1803422E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803422B0);
  if ( !dword_1803422D8 && (__int64 *)qword_180342298 == &qword_180342298 && !byte_180342310 && dword_180342320 >= 0 )
  {
    v3 = 1;
    byte_180342310 = 1;
    EventW = qword_180342308;
    if ( qword_180342308 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180342308;
    qword_180342308 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180342308 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803422B0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_RadioDataManagerSingleton + 16LL))(&SystemSettings::DataModel::g_RadioDataManagerSingleton);
    byte_1803422AA = 0;
    dword_180342320 = -2147418113;
    if ( qword_180342318 )
    {
      CoDecrementMTAUsage(qword_180342318);
      qword_180342318 = 0LL;
    }
    byte_180342310 = 0;
    if ( qword_180342308 )
      SetEvent(qword_180342308);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
