/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FC4FC
 * Callers:
 *     ??$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseBackground@Personalization@SystemSettings@@@12@XZ @ 0x1800FD62C (--$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseFit@Personalization@SystemSettings@@@12@XZ @ 0x1800FD730 (--$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCustomColors@Personalization@SystemSettings@@@12@XZ @ 0x1800FD82C (--$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCycleSlideshow@Personalization@SystemSettings@@@12@XZ @ 0x1800FD938 (--$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x1800FDA34 (--$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@@12@XZ @ 0x1800FDB30 (--$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackground_SuggestedColors@Personalization@SystemSettings@@@12@XZ @ 0x1800FDC2C (--$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x1800FF000 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18010086C (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSourceManager@Personalization@SystemSettings@@@12@XZ @ 0x180100968 (--$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x180100A6C (--$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180120698 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundPicker@DataModel@SystemSettings@@@12@XZ @ 0x18016F3B4 (--$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  EnterCriticalSection(&stru_18033EEC0);
  _InterlockedIncrement(&dword_18033EEE8);
  if ( byte_18033EF20 && qword_18033EF18 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033EF18, (LPDWORD)&dwindex);
  if ( !byte_18033EEBA && !byte_18033EEB8 )
  {
    byte_18033EEB8 = 1;
    if ( !dword_18033EE98 )
      goto LABEL_12;
    EventW = qword_18033EEA0;
    if ( !qword_18033EEA0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033EEA0;
      qword_18033EEA0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033EEA0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033EF30 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_BackgroundSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033EEC0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033EEF0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033EEA8;
    if ( *(__int64 **)(qword_18033EEA8 + 8) != &qword_18033EEA8 )
      __fastfail(3u);
    *v6 = qword_18033EEA8;
    *(_QWORD *)(a2 + 16) = &qword_18033EEA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033EEA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033EEE8);
  LeaveCriticalSection(&stru_18033EEF0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
}
