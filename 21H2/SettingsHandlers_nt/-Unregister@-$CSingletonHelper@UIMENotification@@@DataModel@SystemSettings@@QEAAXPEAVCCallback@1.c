/*
 * XREFs of ?Unregister@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E7CDC
 * Callers:
 *     ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E72FC (--1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::Unregister(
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
  if ( !byte_1803409EA && qword_1803409D0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803409D0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180340A20);
  v10 = &stru_180340A20;
  for ( i = (__int64 *)qword_1803409D8; i != &qword_1803409D8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180340A20);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803409F0);
  if ( !dword_180340A18 && (__int64 *)qword_1803409D8 == &qword_1803409D8 && !byte_180340A50 && dword_180340A60 >= 0 )
  {
    v3 = 1;
    byte_180340A50 = 1;
    EventW = qword_180340A48;
    if ( qword_180340A48 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180340A48;
    qword_180340A48 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180340A48 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803409F0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))g_JapaneseIMELogicSingleton[2])(&g_JapaneseIMELogicSingleton);
    byte_1803409EA = 0;
    dword_180340A60 = -2147418113;
    if ( qword_180340A58 )
    {
      CoDecrementMTAUsage(qword_180340A58);
      qword_180340A58 = 0LL;
    }
    byte_180340A50 = 0;
    if ( qword_180340A48 )
      SetEvent(qword_180340A48);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
