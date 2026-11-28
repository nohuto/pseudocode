/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E4480
 * Callers:
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E310C (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E35D0 (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E4FF8 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(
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
  EnterCriticalSection(&stru_18033EAA0);
  _InterlockedIncrement(&dword_18033EAC8);
  if ( byte_18033EB00 && qword_18033EAF8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033EAF8, (LPDWORD)&dwindex);
  if ( !byte_18033EA9A && !byte_18033EA98 )
  {
    byte_18033EA98 = 1;
    if ( !dword_18033EA78 )
      goto LABEL_12;
    EventW = qword_18033EA80;
    if ( !qword_18033EA80 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033EA80;
      qword_18033EA80 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033EA80 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033EB10 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_InputMethodsData,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033EAA0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033EAD0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033EA88;
    if ( *(__int64 **)(qword_18033EA88 + 8) != &qword_18033EA88 )
      __fastfail(3u);
    *v6 = qword_18033EA88;
    *(_QWORD *)(a2 + 16) = &qword_18033EA88;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033EA88 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033EAC8);
  LeaveCriticalSection(&stru_18033EAD0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&g_InputMethodsData);
}
