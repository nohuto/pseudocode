/*
 * XREFs of ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180120698
 * Callers:
 *     ??$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizePreview@Personalization@SystemSettings@@@12@XZ @ 0x18012234C (--$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FC4FC (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801060D4 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012AE84 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::PersonalizePreview *__fastcall SystemSettings::Personalization::PersonalizePreview::PersonalizePreview(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // di
  HANDLE EventW; // rbx
  char *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h]
  __int64 v12; // [rsp+68h] [rbp+20h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::CCallback'};
  *((_QWORD *)this + 38) = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)this + 38);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (__int64)this + 240);
  v4 = 0;
  EnterCriticalSection(&stru_18033F810);
  _InterlockedIncrement(&dword_18033F838);
  if ( byte_18033F870 && qword_18033F868 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F868, &dwindex);
  if ( !byte_18033F80A && !byte_18033F808 )
  {
    byte_18033F808 = 1;
    if ( !dword_18033F7E8 )
      goto LABEL_12;
    EventW = qword_18033F7F0;
    if ( !qword_18033F7F0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_18033F7F0;
      qword_18033F7F0 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_18033F7F0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033F880 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_StartSingleton,
            4u,
            0LL) )
LABEL_12:
      v4 = 1;
  }
  LeaveCriticalSection(&stru_18033F810);
  v11 = 0LL;
  EnterCriticalSection(&stru_18033F840);
  v7 = (_QWORD *)((char *)this + 280);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = qword_18033F7F8;
    if ( *(__int64 **)(qword_18033F7F8 + 8) != &qword_18033F7F8 )
      __fastfail(3u);
    *v7 = qword_18033F7F8;
    *((_QWORD *)this + 36) = &qword_18033F7F8;
    *(_QWORD *)(v8 + 8) = v7;
    qword_18033F7F8 = (__int64)this + 280;
  }
  _InterlockedDecrement(&dword_18033F838);
  LeaveCriticalSection(&stru_18033F840);
  v12 = 0LL;
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_StartSingleton);
  return this;
}
