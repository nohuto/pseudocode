/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006379C
 * Callers:
 *     ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180061B90 (--_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180062800 (--_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180062A00 (--_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180062FA0 (--_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Unregister(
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
  if ( !byte_18033D0EA && qword_18033D0D0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033D0D0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033D120);
  v10 = &stru_18033D120;
  for ( i = (__int64 *)qword_18033D0D8; i != &qword_18033D0D8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033D120);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033D0F0);
  if ( !dword_18033D118 && (__int64 *)qword_18033D0D8 == &qword_18033D0D8 && !byte_18033D150 && dword_18033D160 >= 0 )
  {
    v3 = 1;
    byte_18033D150 = 1;
    EventW = qword_18033D148;
    if ( qword_18033D148 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033D148;
    qword_18033D148 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033D148 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033D0F0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))off_18033D0C0[2])(&off_18033D0C0);
    byte_18033D0EA = 0;
    dword_18033D160 = -2147418113;
    if ( qword_18033D158 )
    {
      CoDecrementMTAUsage(qword_18033D158);
      qword_18033D158 = 0LL;
    }
    byte_18033D150 = 0;
    if ( qword_18033D148 )
      SetEvent(qword_18033D148);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
