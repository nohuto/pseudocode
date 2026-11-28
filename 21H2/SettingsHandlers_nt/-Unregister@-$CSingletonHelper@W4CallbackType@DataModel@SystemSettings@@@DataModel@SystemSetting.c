/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801480D8
 * Callers:
 *     ??_ECMeteredSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180147860 (--_ECMeteredSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Unregister(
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
  if ( !byte_180341D3A && qword_180341D20 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180341D20, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180341D70);
  v10 = &stru_180341D70;
  for ( i = (__int64 *)qword_180341D28; i != &qword_180341D28; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180341D70);
  v10 = 0LL;
  EnterCriticalSection(&stru_180341D40);
  if ( !dword_180341D68 && (__int64 *)qword_180341D28 == &qword_180341D28 && !byte_180341DA0 && dword_180341DB0 >= 0 )
  {
    v3 = 1;
    byte_180341DA0 = 1;
    EventW = qword_180341D98;
    if ( qword_180341D98 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180341D98;
    qword_180341D98 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180341D98 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180341D40);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_CMeteredSettingSingleton[2])(&SystemSettings::DataModel::g_CMeteredSettingSingleton);
    byte_180341D3A = 0;
    dword_180341DB0 = -2147418113;
    if ( qword_180341DA8 )
    {
      CoDecrementMTAUsage(qword_180341DA8);
      qword_180341DA8 = 0LL;
    }
    byte_180341DA0 = 0;
    if ( qword_180341D98 )
      SetEvent(qword_180341D98);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
