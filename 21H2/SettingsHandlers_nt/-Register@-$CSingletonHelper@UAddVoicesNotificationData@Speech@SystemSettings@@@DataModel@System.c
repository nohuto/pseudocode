/*
 * XREFs of ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BF44C
 * Callers:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800BE238 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800C0110 (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800D1C88 (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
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
  EnterCriticalSection(&stru_180340550);
  _InterlockedIncrement(&dword_180340578);
  if ( byte_1803405B0 && qword_1803405A8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803405A8, (LPDWORD)&dwindex);
  if ( !byte_18034054A && !byte_180340548 )
  {
    byte_180340548 = 1;
    if ( !dword_180340528 )
      goto LABEL_12;
    EventW = qword_180340530;
    if ( !qword_180340530 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180340530;
      qword_180340530 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180340530 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803405C0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Speech::g_AddVoicesSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180340550);
  v9 = 0LL;
  EnterCriticalSection(&stru_180340580);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180340538;
    if ( *(__int64 **)(qword_180340538 + 8) != &qword_180340538 )
      __fastfail(3u);
    *v6 = qword_180340538;
    *(_QWORD *)(a2 + 16) = &qword_180340538;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180340538 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180340578);
  LeaveCriticalSection(&stru_180340580);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
}
