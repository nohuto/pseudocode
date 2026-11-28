/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B8E4C
 * Callers:
 *     ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B71B0 (--_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B844C (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Unregister(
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
  if ( !byte_18033E33A && qword_18033E320 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033E320, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033E370);
  v10 = &stru_18033E370;
  for ( i = (__int64 *)qword_18033E328; i != &qword_18033E328; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033E370);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033E340);
  if ( !dword_18033E368 && (__int64 *)qword_18033E328 == &qword_18033E328 && !byte_18033E3A0 && dword_18033E3B0 >= 0 )
  {
    v3 = 1;
    byte_18033E3A0 = 1;
    EventW = qword_18033E398;
    if ( qword_18033E398 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033E398;
    qword_18033E398 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033E398 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033E340);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_keyboardSpecificOptionsSingleton + 16LL))(&g_keyboardSpecificOptionsSingleton);
    byte_18033E33A = 0;
    dword_18033E3B0 = -2147418113;
    if ( qword_18033E3A8 )
    {
      CoDecrementMTAUsage(qword_18033E3A8);
      qword_18033E3A8 = 0LL;
    }
    byte_18033E3A0 = 0;
    if ( qword_18033E398 )
      SetEvent(qword_18033E398);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
