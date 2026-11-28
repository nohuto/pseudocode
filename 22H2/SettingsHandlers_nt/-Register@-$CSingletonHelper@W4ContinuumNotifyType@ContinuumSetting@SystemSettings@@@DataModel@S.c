/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017FE70
 * Callers:
 *     ??$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDiscoveryMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018037C (--$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VConsentMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x180181164 (--$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPinMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18018129C (--$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPinM.c)
 *     ??$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPowerMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801813DC (--$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPo.c)
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801814E0 (--$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801815DC (--$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801816D8 (--$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 *     ??$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstallConnectFOD@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801817D4 (--$Make@VInstallConnectFOD@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ @ 0x180181918 (--$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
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
  EnterCriticalSection(&stru_180340BE0);
  _InterlockedIncrement(&dword_180340C08);
  if ( byte_180340C40 && qword_180340C38 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180340C38, (LPDWORD)&dwindex);
  if ( !byte_180340BDA && !byte_180340BD8 )
  {
    byte_180340BD8 = 1;
    if ( !dword_180340BB8 )
      goto LABEL_12;
    EventW = qword_180340BC0;
    if ( !qword_180340BC0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180340BC0;
      qword_180340BC0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180340BC0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180340C50 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180340BE0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180340C10);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180340BC8;
    if ( *(__int64 **)(qword_180340BC8 + 8) != &qword_180340BC8 )
      __fastfail(3u);
    *v6 = qword_180340BC8;
    *(_QWORD *)(a2 + 16) = &qword_180340BC8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180340BC8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180340C08);
  LeaveCriticalSection(&stru_180340C10);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
}
