/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180147560
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180146880 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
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
  EnterCriticalSection(&stru_18033FD40);
  _InterlockedIncrement(&dword_18033FD68);
  if ( byte_18033FDA0 && qword_18033FD98 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033FD98, (LPDWORD)&dwindex);
  if ( !byte_18033FD3A && !byte_18033FD38 )
  {
    byte_18033FD38 = 1;
    if ( !dword_18033FD18 )
      goto LABEL_12;
    EventW = qword_18033FD20;
    if ( !qword_18033FD20 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033FD20;
      qword_18033FD20 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033FD20 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033FDB0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033FD40);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033FD70);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033FD28;
    if ( *(__int64 **)(qword_18033FD28 + 8) != &qword_18033FD28 )
      __fastfail(3u);
    *v6 = qword_18033FD28;
    *(_QWORD *)(a2 + 16) = &qword_18033FD28;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033FD28 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033FD68);
  LeaveCriticalSection(&stru_18033FD70);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
}
