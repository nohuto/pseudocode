/*
 * XREFs of ??0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B53AC
 * Callers:
 *     ??$Make@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B68CC (--$Make@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CDefaultInputMethodListSetting *__fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  _QWORD *v2; // rdi
  char *v3; // rbx
  char v4; // si
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rax
  DWORD dwindex; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h]
  __int64 v11; // [rsp+78h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v3 = (char *)this + 32;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this + 32);
  *((_QWORD *)v3 + 11) = &SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::s_defaultHandlerData;
  *((_DWORD *)v3 + 52) = 0;
  *(_QWORD *)v3 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 216), 0, 0);
  v3[256] = 0;
  *((_QWORD *)v3 + 33) = 0LL;
  *((_QWORD *)v3 + 34) = 0LL;
  *((_QWORD *)v3 + 35) = 0LL;
  *((_QWORD *)v3 + 36) = 0LL;
  *((_QWORD *)v3 + 37) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CDefaultInputMethodListSetting::`vftable';
  *(_QWORD *)v3 = &SystemSettings::DataModel::CDefaultInputMethodListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = 0;
  EnterCriticalSection(&stru_18033E220);
  _InterlockedIncrement(&dword_18033E248);
  if ( byte_18033E280 && qword_18033E278 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033E278, &dwindex);
  if ( !byte_18033E21A && !byte_18033E218 )
  {
    byte_18033E218 = 1;
    if ( !dword_18033E1F8 )
      goto LABEL_12;
    EventW = qword_18033E200;
    if ( !qword_18033E200 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_18033E200;
      qword_18033E200 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_18033E200 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033E290 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_KeyboardLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v4 = 1;
  }
  LeaveCriticalSection(&stru_18033E220);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033E250);
  if ( (_QWORD *)*v2 == v2 )
  {
    v7 = qword_18033E208;
    if ( *(__int64 **)(qword_18033E208 + 8) != &qword_18033E208 )
      __fastfail(3u);
    *v2 = qword_18033E208;
    v2[1] = &qword_18033E208;
    *(_QWORD *)(v7 + 8) = v2;
    qword_18033E208 = (__int64)v2;
  }
  _InterlockedDecrement(&dword_18033E248);
  LeaveCriticalSection(&stru_18033E250);
  v11 = 0LL;
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&g_KeyboardLogicSingleton);
  return this;
}
