/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005FEC8
 * Callers:
 *     ??$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrast@DataModel@SystemSettings@@@12@XZ @ 0x1800602BC (--$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHigh.c)
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800603C0 (--$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Register(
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
  EnterCriticalSection(&stru_18033CFC0);
  _InterlockedIncrement(&dword_18033CFE8);
  if ( byte_18033D020 && qword_18033D018 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033D018, (LPDWORD)&dwindex);
  if ( !byte_18033CFBA && !byte_18033CFB8 )
  {
    byte_18033CFB8 = 1;
    if ( !dword_18033CF98 )
      goto LABEL_12;
    EventW = pHandles;
    if ( !pHandles )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)pHandles;
      pHandles = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      pHandles = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    LODWORD(dword_18033D030) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &off_18033CF90,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033CFC0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033CFF0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033CFA8;
    if ( *(__int64 **)(qword_18033CFA8 + 8) != &qword_18033CFA8 )
      __fastfail(3u);
    *v6 = qword_18033CFA8;
    *(_QWORD *)(a2 + 16) = &qword_18033CFA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033CFA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033CFE8);
  LeaveCriticalSection(&stru_18033CFF0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&off_18033CF90);
}
