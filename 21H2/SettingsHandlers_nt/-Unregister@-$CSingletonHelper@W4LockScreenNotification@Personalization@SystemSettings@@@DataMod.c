/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010DA98
 * Callers:
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x18010C80C (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180111BD0 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016D150 (--_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Unregister(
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
  if ( !byte_18034135A && qword_180341340 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180341340, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180341390);
  v10 = &stru_180341390;
  for ( i = (__int64 *)qword_180341348; i != &qword_180341348; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180341390);
  v10 = 0LL;
  EnterCriticalSection(&stru_180341360);
  if ( !dword_180341388 && (__int64 *)qword_180341348 == &qword_180341348 && !byte_1803413C0 && dword_1803413D0 >= 0 )
  {
    v3 = 1;
    byte_1803413C0 = 1;
    EventW = qword_1803413B8;
    if ( qword_1803413B8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_1803413B8;
    qword_1803413B8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_1803413B8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180341360);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_LockScreenSingleton[2])(&SystemSettings::Personalization::g_LockScreenSingleton);
    byte_18034135A = 0;
    dword_1803413D0 = -2147418113;
    if ( qword_1803413C8 )
    {
      CoDecrementMTAUsage(qword_1803413C8);
      qword_1803413C8 = 0LL;
    }
    byte_1803413C0 = 0;
    if ( qword_1803413B8 )
      SetEvent(qword_1803413B8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
