/*
 * XREFs of ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B9E94
 * Callers:
 *     ??$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800BA328 (--$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCK.c)
 *     ??$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@@12@XZ @ 0x1800BA4C0 (--$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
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
  EnterCriticalSection(&stru_180340340);
  _InterlockedIncrement(&dword_180340368);
  if ( byte_1803403A0 && qword_180340398 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180340398, (LPDWORD)&dwindex);
  if ( !byte_18034033A && !byte_180340338 )
  {
    byte_180340338 = 1;
    if ( !dword_180340318 )
      goto LABEL_12;
    EventW = qword_180340320;
    if ( !qword_180340320 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180340320;
      qword_180340320 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180340320 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803403B0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_keyboardSpecificOptionsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180340340);
  v9 = 0LL;
  EnterCriticalSection(&stru_180340370);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180340328;
    if ( *(__int64 **)(qword_180340328 + 8) != &qword_180340328 )
      __fastfail(3u);
    *v6 = qword_180340328;
    *(_QWORD *)(a2 + 16) = &qword_180340328;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180340328 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180340368);
  LeaveCriticalSection(&stru_180340370);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&g_keyboardSpecificOptionsSingleton);
}
