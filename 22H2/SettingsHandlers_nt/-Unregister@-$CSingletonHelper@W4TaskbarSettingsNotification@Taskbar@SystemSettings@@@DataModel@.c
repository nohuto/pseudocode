/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180176D38
 * Callers:
 *     ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180172E00 (--_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180173E40 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeeds@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180174080 (--_GTaskbarFeeds@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801747C0 (--_GTaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180174A00 (--_GTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180174C10 (--_ETaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180174E60 (--_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801757B0 (--_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180175A70 (--_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180175C70 (--_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180175FD0 (--_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180176610 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180176C60 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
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
  if ( !byte_18034090A && qword_1803408F0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803408F0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180340940);
  v10 = &stru_180340940;
  for ( i = (__int64 *)qword_1803408F8; i != &qword_1803408F8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180340940);
  v10 = 0LL;
  EnterCriticalSection(&stru_180340910);
  if ( !dword_180340938 && (__int64 *)qword_1803408F8 == &qword_1803408F8 && !byte_180340970 && dword_180340980 >= 0 )
  {
    v3 = 1;
    byte_180340970 = 1;
    EventW = qword_180340968;
    if ( qword_180340968 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180340968;
    qword_180340968 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180340968 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180340910);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16LL))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_18034090A = 0;
    dword_180340980 = -2147418113;
    if ( qword_180340978 )
    {
      CoDecrementMTAUsage(qword_180340978);
      qword_180340978 = 0LL;
    }
    byte_180340970 = 0;
    if ( qword_180340968 )
      SetEvent(qword_180340968);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
