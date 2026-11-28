/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006FF44
 * Callers:
 *     ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006E4A4 (--_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006F49C (--_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006F924 (--_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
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
  if ( !byte_18033D5DA && qword_18033D5C0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033D5C0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033D610);
  v10 = &stru_18033D610;
  for ( i = (__int64 *)qword_18033D5C8; i != &qword_18033D5C8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033D610);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033D5E0);
  if ( !dword_18033D608 && (__int64 *)qword_18033D5C8 == &qword_18033D5C8 && !byte_18033D640 && dword_18033D650 >= 0 )
  {
    v3 = 1;
    byte_18033D640 = 1;
    EventW = qword_18033D638;
    if ( qword_18033D638 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033D638;
    qword_18033D638 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033D638 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033D5E0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton[2])(&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
    byte_18033D5DA = 0;
    dword_18033D650 = -2147418113;
    if ( qword_18033D648 )
    {
      CoDecrementMTAUsage(qword_18033D648);
      qword_18033D648 = 0LL;
    }
    byte_18033D640 = 0;
    if ( qword_18033D638 )
      SetEvent(qword_18033D638);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
