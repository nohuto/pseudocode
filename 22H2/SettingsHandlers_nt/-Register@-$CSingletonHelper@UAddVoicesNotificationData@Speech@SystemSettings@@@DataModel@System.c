/*
 * XREFs of ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BE66C
 * Callers:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800BD458 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800BF330 (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800D0EA8 (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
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
  EnterCriticalSection(&stru_18033E550);
  _InterlockedIncrement(&dword_18033E578);
  if ( byte_18033E5B0 && qword_18033E5A8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033E5A8, (LPDWORD)&dwindex);
  if ( !byte_18033E54A && !byte_18033E548 )
  {
    byte_18033E548 = 1;
    if ( !dword_18033E528 )
      goto LABEL_12;
    EventW = qword_18033E530;
    if ( !qword_18033E530 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033E530;
      qword_18033E530 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033E530 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033E5C0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Speech::g_AddVoicesSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033E550);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033E580);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033E538;
    if ( *(__int64 **)(qword_18033E538 + 8) != &qword_18033E538 )
      __fastfail(3u);
    *v6 = qword_18033E538;
    *(_QWORD *)(a2 + 16) = &qword_18033E538;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033E538 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033E578);
  LeaveCriticalSection(&stru_18033E580);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
}
