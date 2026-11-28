/*
 * XREFs of ?Unregister@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009C400
 * Callers:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180095664 (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009AB34 (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Unregister(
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
  if ( !byte_18033FD6A && qword_18033FD50 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033FD50, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033FDA0);
  v10 = &stru_18033FDA0;
  for ( i = (__int64 *)qword_18033FD58; i != &qword_18033FD58; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033FDA0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033FD70);
  if ( !dword_18033FD98 && (__int64 *)qword_18033FD58 == &qword_18033FD58 && !byte_18033FDD0 && dword_18033FDE0 >= 0 )
  {
    v3 = 1;
    byte_18033FDD0 = 1;
    EventW = qword_18033FDC8;
    if ( qword_18033FDC8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033FDC8;
    qword_18033FDC8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033FDC8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033FD70);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_MbnEventListener[2])(&SystemSettings::DataModel::g_MbnEventListener);
    byte_18033FD6A = 0;
    dword_18033FDE0 = -2147418113;
    if ( qword_18033FDD8 )
    {
      CoDecrementMTAUsage(qword_18033FDD8);
      qword_18033FDD8 = 0LL;
    }
    byte_18033FDD0 = 0;
    if ( qword_18033FDC8 )
      SetEvent(qword_18033FDC8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
