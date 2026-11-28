/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009C668
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180095DE8 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B41C (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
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
  EnterCriticalSection(&stru_18033FD70);
  _InterlockedIncrement(&dword_18033FD98);
  if ( byte_18033FDD0 && qword_18033FDC8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033FDC8, (LPDWORD)&dwindex);
  if ( !byte_18033FD6A && !byte_18033FD68 )
  {
    byte_18033FD68 = 1;
    if ( !dword_18033FD48 )
      goto LABEL_12;
    EventW = qword_18033FD50;
    if ( !qword_18033FD50 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033FD50;
      qword_18033FD50 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033FD50 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033FDE0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_MbnEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033FD70);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033FDA0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033FD58;
    if ( *(__int64 **)(qword_18033FD58 + 8) != &qword_18033FD58 )
      __fastfail(3u);
    *v6 = qword_18033FD58;
    *(_QWORD *)(a2 + 16) = &qword_18033FD58;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033FD58 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033FD98);
  LeaveCriticalSection(&stru_18033FDA0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_MbnEventListener);
}
