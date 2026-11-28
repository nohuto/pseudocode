/*
 * XREFs of ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7264
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B64A4 (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7670 (--_E-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAU.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$0 @ 0x18023627D (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodList_ea_18023627D.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  void *v3; // rcx
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rcx

  *(_QWORD *)a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v3 = *(void **)(a1 + 272);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      do
      {
        v5 = *(_QWORD *)(a1 + 272);
        v6 = *(void **)(v5 + 8 * v4);
        *(_QWORD *)(v5 + 8 * v4) = 0LL;
        operator delete(v6);
        ++v4;
      }
      while ( v4 < *(_QWORD *)(a1 + 280) );
      v3 = *(void **)(a1 + 272);
    }
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( v2 )
    LeaveCriticalSection(v2);
  v7 = *(void **)(a1 + 272);
  if ( v7 )
  {
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      do
      {
        v9 = *(_QWORD *)(a1 + 272);
        v10 = *(void **)(v9 + 8 * v8);
        *(_QWORD *)(v9 + 8 * v8) = 0LL;
        operator delete(v10);
        ++v8;
      }
      while ( v8 < *(_QWORD *)(a1 + 280) );
      v7 = *(void **)(a1 + 272);
    }
    CoTaskMemFree(v7);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  DeleteCriticalSection(v2);
  v11 = *(_QWORD *)(a1 + 192);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((_QWORD *)a1);
}
