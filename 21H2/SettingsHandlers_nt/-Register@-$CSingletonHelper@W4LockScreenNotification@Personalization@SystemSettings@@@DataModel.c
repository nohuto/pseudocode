/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010DD00
 * Callers:
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x18010C71C (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x1801119CC (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x18016CA88 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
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
  EnterCriticalSection(&stru_180341360);
  _InterlockedIncrement(&dword_180341388);
  if ( byte_1803413C0 && qword_1803413B8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803413B8, (LPDWORD)&dwindex);
  if ( !byte_18034135A && !byte_180341358 )
  {
    byte_180341358 = 1;
    if ( !dword_180341338 )
      goto LABEL_12;
    EventW = qword_180341340;
    if ( !qword_180341340 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180341340;
      qword_180341340 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180341340 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803413D0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_LockScreenSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180341360);
  v9 = 0LL;
  EnterCriticalSection(&stru_180341390);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180341348;
    if ( *(__int64 **)(qword_180341348 + 8) != &qword_180341348 )
      __fastfail(3u);
    *v6 = qword_180341348;
    *(_QWORD *)(a2 + 16) = &qword_180341348;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180341348 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180341388);
  LeaveCriticalSection(&stru_180341390);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_LockScreenSingleton);
}
