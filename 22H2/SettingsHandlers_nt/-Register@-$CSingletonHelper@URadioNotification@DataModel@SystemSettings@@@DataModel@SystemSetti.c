/*
 * XREFs of ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015AA58
 * Callers:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x18015AC2C (--$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(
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
  EnterCriticalSection(&stru_1803402B0);
  _InterlockedIncrement(&dword_1803402D8);
  if ( byte_180340310 && qword_180340308 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180340308, (LPDWORD)&dwindex);
  if ( !byte_1803402AA && !byte_1803402A8 )
  {
    byte_1803402A8 = 1;
    if ( !dword_180340288 )
      goto LABEL_12;
    EventW = qword_180340290;
    if ( !qword_180340290 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180340290;
      qword_180340290 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180340290 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180340320 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_RadioDataManagerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803402B0);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803402E0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180340298;
    if ( *(__int64 **)(qword_180340298 + 8) != &qword_180340298 )
      __fastfail(3u);
    *v6 = qword_180340298;
    *(_QWORD *)(a2 + 16) = &qword_180340298;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180340298 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803402D8);
  LeaveCriticalSection(&stru_1803402E0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
}
