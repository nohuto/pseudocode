/*
 * XREFs of ??0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006E9D8
 * Callers:
 *     ??$Make@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@@12@XZ @ 0x180070C7C (--$Make@VCNarratorKeyboardModifierSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180072DE4 (--0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::CNarratorKeyboardModifierSetting(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this)
{
  _QWORD *v2; // rdi
  char v3; // si
  HANDLE EventW; // rbx
  char *v5; // rcx
  __int64 v6; // rax
  DWORD dwindex; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h]
  __int64 v10; // [rsp+78h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting((SystemSettings::DataModel::CNarratorKeyboardModifierSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  *((_BYTE *)this + 320) = 1;
  v3 = 0;
  EnterCriticalSection(&stru_18033F690);
  _InterlockedIncrement(&dword_18033F6B8);
  if ( byte_18033F6F0 && qword_18033F6E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F6E8, &dwindex);
  if ( !byte_18033F68A && !byte_18033F688 )
  {
    byte_18033F688 = 1;
    if ( !dword_18033F668 )
      goto LABEL_12;
    EventW = qword_18033F670;
    if ( !qword_18033F670 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033F670;
      qword_18033F670 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033F670 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033F700 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033F690);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033F6C0);
  if ( (_QWORD *)*v2 == v2 )
  {
    v6 = qword_18033F678;
    if ( *(__int64 **)(qword_18033F678 + 8) != &qword_18033F678 )
      __fastfail(3u);
    *v2 = qword_18033F678;
    v2[1] = &qword_18033F678;
    *(_QWORD *)(v6 + 8) = v2;
    qword_18033F678 = (__int64)v2;
  }
  _InterlockedDecrement(&dword_18033F6B8);
  LeaveCriticalSection(&stru_18033F6C0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton);
  return this;
}
