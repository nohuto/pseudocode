/*
 * XREFs of ?Unregister@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009BA5C
 * Callers:
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180094884 (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCMbnPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096A2C (--_GCMbnPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800971B0 (--_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180097808 (--_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Unregister(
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
  if ( !byte_18033DC8A && qword_18033DC70 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033DC70, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033DCC0);
  v10 = &stru_18033DCC0;
  for ( i = (__int64 *)qword_18033DC78; i != &qword_18033DC78; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033DCC0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033DC90);
  if ( !dword_18033DCB8 && (__int64 *)qword_18033DC78 == &qword_18033DC78 && !byte_18033DCF0 && dword_18033DD00 >= 0 )
  {
    v3 = 1;
    byte_18033DCF0 = 1;
    EventW = qword_18033DCE8;
    if ( qword_18033DCE8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033DCE8;
    qword_18033DCE8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033DCE8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033DC90);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_SimPinEventListener[2])(&SystemSettings::DataModel::g_SimPinEventListener);
    byte_18033DC8A = 0;
    dword_18033DD00 = -2147418113;
    if ( qword_18033DCF8 )
    {
      CoDecrementMTAUsage(qword_18033DCF8);
      qword_18033DCF8 = 0LL;
    }
    byte_18033DCF0 = 0;
    if ( qword_18033DCE8 )
      SetEvent(qword_18033DCE8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
