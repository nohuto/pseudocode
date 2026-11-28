/*
 * XREFs of ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180063A04
 * Callers:
 *     ??$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseCursorSetting@DataModel@SystemSettings@@@12@XZ @ 0x180063D78 (--$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSizeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800640E0 (--$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorCustomColorSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800641E4 (--$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800642EC (--$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Register(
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
  EnterCriticalSection(&stru_18033D0F0);
  _InterlockedIncrement(&dword_18033D118);
  if ( byte_18033D150 && qword_18033D148 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033D148, (LPDWORD)&dwindex);
  if ( !byte_18033D0EA && !byte_18033D0E8 )
  {
    byte_18033D0E8 = 1;
    if ( !dword_18033D0C8 )
      goto LABEL_12;
    EventW = qword_18033D0D0;
    if ( !qword_18033D0D0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033D0D0;
      qword_18033D0D0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033D0D0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033D160 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &off_18033D0C0,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033D0F0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033D120);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033D0D8;
    if ( *(__int64 **)(qword_18033D0D8 + 8) != &qword_18033D0D8 )
      __fastfail(3u);
    *v6 = qword_18033D0D8;
    *(_QWORD *)(a2 + 16) = &qword_18033D0D8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033D0D8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033D118);
  LeaveCriticalSection(&stru_18033D120);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&off_18033D0C0);
}
