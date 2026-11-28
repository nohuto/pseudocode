/*
 * XREFs of ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800BD968
 * Callers:
 *     ??$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x1800BDE3C (--$Make@VCInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     McGenEventRegister_EventRegister @ 0x18000D68C (McGenEventRegister_EventRegister.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B628 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::CInkTypePersonalizationSetting(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  __int64 v2; // rdx
  HANDLE CurrentProcess; // rax
  WCHAR *FileNameW; // rax
  WCHAR ImageFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 30) = L"InkingTypingPersonalization";
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton,
    (__int64)this + 208);
  McGenEventRegister_EventRegister(
    &MICROSOFT_WINDOWS_PRIVACY_AUDITING_PERSONALINKINGANDTYPING_PROVIDER,
    v2,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_PERSONALINKINGANDTYPING_PROVIDER_Context,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_PERSONALINKINGANDTYPING_PROVIDER_Context);
  memset_0((char *)this + 248, 0, 0x208uLL);
  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( K32GetProcessImageFileNameW(CurrentProcess, ImageFileName, 0x104u) )
  {
    FileNameW = PathFindFileNameW(ImageFileName);
    if ( FileNameW != ImageFileName )
      _o_wcscpy_s((char *)this + 248, 260LL, FileNameW);
  }
  return this;
}
