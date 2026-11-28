/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B888
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180095008 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A63C (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
  EnterCriticalSection(&stru_18033DD70);
  _InterlockedIncrement(&dword_18033DD98);
  if ( byte_18033DDD0 && qword_18033DDC8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033DDC8, (LPDWORD)&dwindex);
  if ( !byte_18033DD6A && !byte_18033DD68 )
  {
    byte_18033DD68 = 1;
    if ( !dword_18033DD48 )
      goto LABEL_12;
    EventW = qword_18033DD50;
    if ( !qword_18033DD50 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033DD50;
      qword_18033DD50 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033DD50 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033DDE0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_MbnEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033DD70);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033DDA0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033DD58;
    if ( *(__int64 **)(qword_18033DD58 + 8) != &qword_18033DD58 )
      __fastfail(3u);
    *v6 = qword_18033DD58;
    *(_QWORD *)(a2 + 16) = &qword_18033DD58;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033DD58 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033DD98);
  LeaveCriticalSection(&stru_18033DDA0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_MbnEventListener);
}
