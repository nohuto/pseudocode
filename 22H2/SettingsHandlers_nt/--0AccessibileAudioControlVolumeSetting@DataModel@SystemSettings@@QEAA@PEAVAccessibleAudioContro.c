/*
 * XREFs of ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x1800142D8
 * Callers:
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800154E8 (--$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        struct SystemSettings::DataModel::AccessibleAudioControlSettingState *a2)
{
  int v3; // eax
  __int64 v4; // rdi
  char v5; // bp
  HANDLE EventW; // rbx
  char *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v11; // rbx
  struct SystemSettings::DataModel::AccessibleAudioControlSettingState *dwindex; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+70h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp+20h]

  dwindex = a2;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>();
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vftable';
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::g_accessibleAudioControlState;
  do
    v3 = dword_18033CB4C;
  while ( dword_18033CB4C != 0x7FFFFFFF
       && v3 != _InterlockedCompareExchange(&dword_18033CB4C, dword_18033CB4C + 1, dword_18033CB4C) );
  v4 = *((_QWORD *)this + 30);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 64));
  lpCriticalSection = (LPCRITICAL_SECTION)(v4 + 64);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 104));
  if ( *(_BYTE *)(v4 + 160) && *(_QWORD *)(v4 + 152) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(v4 + 152), (LPDWORD)&dwindex);
  if ( !*(_BYTE *)(v4 + 58) && !*(_BYTE *)(v4 + 56) )
  {
    *(_BYTE *)(v4 + 56) = 1;
    if ( !*(_DWORD *)(v4 + 24) )
      goto LABEL_15;
    EventW = *(HANDLE *)(v4 + 32);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v7 = *(char **)(v4 + 32);
      *(_QWORD *)(v4 + 32) = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      *(_QWORD *)(v4 + 32) = EventW;
      if ( !EventW )
        goto LABEL_15;
    }
    *(_DWORD *)(v4 + 176) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            (void *)(v4 + 16),
            4u,
            0LL) )
LABEL_15:
      v5 = 1;
  }
  if ( v4 != -64 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 64));
    lpCriticalSection = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 112));
  v14 = (_RTL_CRITICAL_SECTION *)(v4 + 112);
  v8 = (_QWORD *)((char *)this + 216);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = (_QWORD *)(v4 + 40);
    v10 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(v10 + 8) != v4 + 40 )
      __fastfail(3u);
    *v8 = v10;
    *((_QWORD *)this + 28) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 104));
  if ( v4 == -112 )
  {
    v11 = v14;
  }
  else
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 112));
    v11 = 0LL;
    v14 = 0LL;
  }
  if ( v5 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization(v4 + 16);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return this;
}
