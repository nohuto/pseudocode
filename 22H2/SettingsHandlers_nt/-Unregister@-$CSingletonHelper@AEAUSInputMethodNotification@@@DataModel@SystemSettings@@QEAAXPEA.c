/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E4218
 * Callers:
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E297C (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E31FC (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E36CC (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Unregister(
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
  if ( !byte_18033EA9A && qword_18033EA80 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033EA80, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033EAD0);
  v10 = &stru_18033EAD0;
  for ( i = (__int64 *)qword_18033EA88; i != &qword_18033EA88; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033EAD0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033EAA0);
  if ( !dword_18033EAC8 && (__int64 *)qword_18033EA88 == &qword_18033EA88 && !byte_18033EB00 && dword_18033EB10 >= 0 )
  {
    v3 = 1;
    byte_18033EB00 = 1;
    EventW = qword_18033EAF8;
    if ( qword_18033EAF8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033EAF8;
    qword_18033EAF8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033EAF8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033EAA0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_InputMethodsData + 16LL))(&g_InputMethodsData);
    byte_18033EA9A = 0;
    dword_18033EB10 = -2147418113;
    if ( qword_18033EB08 )
    {
      CoDecrementMTAUsage(qword_18033EB08);
      qword_18033EB08 = 0LL;
    }
    byte_18033EB00 = 0;
    if ( qword_18033EAF8 )
      SetEvent(qword_18033EAF8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
