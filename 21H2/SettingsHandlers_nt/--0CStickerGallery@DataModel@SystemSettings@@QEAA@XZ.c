/*
 * XREFs of ??0CStickerGallery@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B8918
 * Callers:
 *     ??$Make@VCStickerGallery@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStickerGallery@DataModel@SystemSettings@@@12@XZ @ 0x1800BA434 (--$Make@VCStickerGallery@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSt.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CStickerGallery::CStickerGallery(RTL_SRWLOCK *this)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rcx
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]
  __int64 v10; // [rsp+68h] [rbp+20h]

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::DataModel::CStickerGallery::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CStickerGallery::`vftable';
  LOBYTE(this[31].Ptr) = 0;
  v2 = 0;
  EnterCriticalSection(&stru_180347CA0);
  _InterlockedIncrement(&dword_180347CC8);
  if ( byte_180347D00 && qword_180347CF8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180347CF8, &dwindex);
  if ( !byte_180347C9A && !(_BYTE)word_180347C98 )
  {
    LOBYTE(word_180347C98) = 1;
    if ( !dword_180347C78 )
      goto LABEL_12;
    EventW = qword_180347C80;
    if ( !qword_180347C80 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_180347C80;
      qword_180347C80 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_180347C80 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180347D10 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_stickerPackageHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_180347CA0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180347CD0);
  v5 = this + 28;
  if ( v5->Ptr == v5 )
  {
    v6 = qword_180347C88;
    if ( *(__int64 **)(qword_180347C88 + 8) != &qword_180347C88 )
      __fastfail(3u);
    v5->Ptr = (PVOID)qword_180347C88;
    this[29].Ptr = &qword_180347C88;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180347C88 = (__int64)&this[28];
  }
  _InterlockedDecrement(&dword_180347CC8);
  LeaveCriticalSection(&stru_180347CD0);
  v10 = 0LL;
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::g_stickerPackageHelperSingleton);
  return this;
}
