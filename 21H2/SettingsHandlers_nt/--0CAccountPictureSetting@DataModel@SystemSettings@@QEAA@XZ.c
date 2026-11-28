/*
 * XREFs of ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18016B86C
 * Callers:
 *     ??$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@12@XZ @ 0x18016FD78 (--$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18016FA48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801728CC (--0CImageWithHistorySetting@@QEAA@XZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020CDBC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting(_QWORD *pv)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD dwindex; // [rsp+68h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF
  _FILETIME pftDueTime; // [rsp+78h] [rbp+20h] BYREF

  *pv = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  pv[3] = 0LL;
  pv[2] = pv + 1;
  pv[1] = pv + 1;
  pv[4] = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  pv[7] = 0LL;
  pv[6] = pv + 5;
  pv[5] = pv + 5;
  CImageWithHistorySetting::CImageWithHistorySetting((CImageWithHistorySetting *)(pv + 8));
  *pv = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  pv[4] = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CCallback'};
  pv[8] = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  pv[9] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  pv[10] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  pv[11] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  pv[12] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  pv[13] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)pv + 62) = 3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&g_ExtendedChangeNotificationSingleton,
    (__int64)pv);
  v2 = 0;
  EnterCriticalSection(&stru_1803426D0);
  _InterlockedIncrement(&dword_1803426F8);
  if ( byte_180342730 && qword_180342728 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180342728, &dwindex);
  if ( !byte_1803426CA && !byte_1803426C8 )
  {
    byte_1803426C8 = 1;
    if ( !dword_1803426A8 )
      goto LABEL_12;
    EventW = qword_1803426B0;
    if ( !qword_1803426B0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_1803426B0;
      qword_1803426B0 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_1803426B0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180342740 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_AccountImageSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_1803426D0);
  EnterCriticalSection(&stru_180342700);
  v5 = pv + 5;
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803426B8;
    if ( *(__int64 **)(qword_1803426B8 + 8) != &qword_1803426B8 )
      __fastfail(3u);
    *v5 = qword_1803426B8;
    pv[6] = &qword_1803426B8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803426B8 = (__int64)(pv + 5);
  }
  _InterlockedDecrement(&dword_1803426F8);
  LeaveCriticalSection(&stru_180342700);
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_AccountImageSingleton);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv) < 0
      || (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 120LL))(ppv) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *((_DWORD *)pv + 74) = 1;
  ThreadpoolTimer = CreateThreadpoolTimer(SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback, pv, 0LL);
  pv[36] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    pftDueTime.dwLowDateTime = -100000000;
    pftDueTime.dwHighDateTime = -1;
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0x1388u);
  }
  return pv;
}
