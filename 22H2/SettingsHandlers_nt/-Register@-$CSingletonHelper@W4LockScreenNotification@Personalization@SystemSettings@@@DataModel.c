/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010CF20
 * Callers:
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x18010B93C (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180110BEC (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x18016BCA8 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_18033F360);
  _InterlockedIncrement(&dword_18033F388);
  if ( byte_18033F3C0 && qword_18033F3B8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F3B8, (LPDWORD)&dwindex);
  if ( !byte_18033F35A && !byte_18033F358 )
  {
    byte_18033F358 = 1;
    if ( !dword_18033F338 )
      goto LABEL_12;
    EventW = qword_18033F340;
    if ( !qword_18033F340 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033F340;
      qword_18033F340 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033F340 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033F3D0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_LockScreenSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033F360);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033F390);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033F348;
    if ( *(__int64 **)(qword_18033F348 + 8) != &qword_18033F348 )
      __fastfail(3u);
    *v6 = qword_18033F348;
    *(_QWORD *)(a2 + 16) = &qword_18033F348;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033F348 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033F388);
  LeaveCriticalSection(&stru_18033F390);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_LockScreenSingleton);
}
