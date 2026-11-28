/*
 * XREFs of ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800AEFF4
 * Callers:
 *     ??$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800AFBCC (--$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033508 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::NotificationsDataModel::CTrayIconList *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList(
        SystemSettings::NotificationsDataModel::CTrayIconList *this)
{
  char v2; // bp
  HANDLE EventW; // rbx
  char *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _RTL_CRITICAL_SECTION *v8; // rbx
  char *dwindex; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+80h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+88h] [rbp+20h]

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 32) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback'};
  *((_BYTE *)this + 288) = 1;
  *((_QWORD *)this + 37) = 0LL;
  dwindex = (char *)this + 304;
  *((_QWORD *)this + 38) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 172) = 0;
  *((_BYTE *)this + 346) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 352), 0, 0);
  *((_DWORD *)this + 98) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 10, 0, 0);
  *((_QWORD *)this + 55) = 0LL;
  *((_BYTE *)this + 448) = 0;
  *((_QWORD *)this + 57) = 0LL;
  *((_DWORD *)this + 116) = -2147418113;
  *((_QWORD *)this + 42) = (char *)this + 328;
  *((_QWORD *)this + 41) = (char *)this + 328;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 61) = (char *)this + 480;
  *((_QWORD *)this + 60) = (char *)this + 480;
  *((_QWORD *)this + 38) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 59) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (__int64)this + 472);
  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 352));
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 352);
  _InterlockedIncrement((volatile signed __int32 *)this + 98);
  if ( *((_BYTE *)this + 448) && *((_QWORD *)this + 55) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 55, (LPDWORD)&dwindex);
  if ( !*((_BYTE *)this + 346) && !*((_BYTE *)this + 344) )
  {
    *((_BYTE *)this + 344) = 1;
    if ( !*((_DWORD *)this + 78) )
      goto LABEL_12;
    EventW = (HANDLE)*((_QWORD *)this + 40);
    if ( !EventW )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)*((_QWORD *)this + 40);
      *((_QWORD *)this + 40) = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      *((_QWORD *)this + 40) = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    *((_DWORD *)this + 116) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            (char *)this + 304,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  if ( this != (SystemSettings::NotificationsDataModel::CTrayIconList *)-352LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 352));
    lpCriticalSection = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 400);
  v5 = (_QWORD *)((char *)this + 264);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = (_QWORD *)((char *)this + 328);
    v7 = *((_QWORD *)this + 41);
    if ( *(SystemSettings::NotificationsDataModel::CTrayIconList **)(v7 + 8) != (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this + 328) )
      __fastfail(3u);
    *v5 = v7;
    *((_QWORD *)this + 34) = v6;
    *(_QWORD *)(v7 + 8) = v5;
    *v6 = v5;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 98);
  if ( this == (SystemSettings::NotificationsDataModel::CTrayIconList *)-400LL )
  {
    v8 = v11;
  }
  else
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 10);
    v8 = 0LL;
    v11 = 0LL;
  }
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)this + 304);
  if ( v8 )
    LeaveCriticalSection(v8);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return this;
}
