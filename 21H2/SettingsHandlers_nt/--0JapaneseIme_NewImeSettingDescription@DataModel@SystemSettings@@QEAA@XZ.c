/*
 * XREFs of ??0JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7078
 * Callers:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800E84A0 (--$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::JapaneseIme_NewImeSettingDescription(
        RTL_SRWLOCK *this)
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
  this->Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable';
  v2 = 0;
  EnterCriticalSection(&stru_1803409F0);
  _InterlockedIncrement(&dword_180340A18);
  if ( byte_180340A50 && qword_180340A48 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180340A48, &dwindex);
  if ( !byte_1803409EA && !byte_1803409E8 )
  {
    byte_1803409E8 = 1;
    if ( !dword_1803409C8 )
      goto LABEL_12;
    EventW = qword_1803409D0;
    if ( !qword_1803409D0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_1803409D0;
      qword_1803409D0 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_1803409D0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180340A60 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_JapaneseIMELogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_1803409F0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180340A20);
  v5 = this + 28;
  if ( v5->Ptr == v5 )
  {
    v6 = qword_1803409D8;
    if ( *(__int64 **)(qword_1803409D8 + 8) != &qword_1803409D8 )
      __fastfail(3u);
    v5->Ptr = (PVOID)qword_1803409D8;
    this[29].Ptr = &qword_1803409D8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803409D8 = (__int64)&this[28];
  }
  _InterlockedDecrement(&dword_180340A18);
  LeaveCriticalSection(&stru_180340A20);
  v10 = 0LL;
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&g_JapaneseIMELogicSingleton);
  return this;
}
