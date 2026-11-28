/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800701AC
 * Callers:
 *     ??0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006E3F4 (--0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F3E4 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F874 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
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
  EnterCriticalSection(&stru_18033F5E0);
  _InterlockedIncrement(&dword_18033F608);
  if ( byte_18033F640 && qword_18033F638 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F638, (LPDWORD)&dwindex);
  if ( !byte_18033F5DA && !byte_18033F5D8 )
  {
    byte_18033F5D8 = 1;
    if ( !dword_18033F5B8 )
      goto LABEL_12;
    EventW = qword_18033F5C0;
    if ( !qword_18033F5C0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033F5C0;
      qword_18033F5C0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033F5C0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033F650 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033F5E0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033F610);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033F5C8;
    if ( *(__int64 **)(qword_18033F5C8 + 8) != &qword_18033F5C8 )
      __fastfail(3u);
    *v6 = qword_18033F5C8;
    *(_QWORD *)(a2 + 16) = &qword_18033F5C8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033F5C8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033F608);
  LeaveCriticalSection(&stru_18033F610);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
}
