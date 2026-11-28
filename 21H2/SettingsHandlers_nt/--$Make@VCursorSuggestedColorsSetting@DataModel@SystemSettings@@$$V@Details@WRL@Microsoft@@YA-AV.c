/*
 * XREFs of ??$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800642EC
 * Callers:
 *     ?CreateInstance@CursorSuggestedColorsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180062F00 (-CreateInstance@CursorSuggestedColorsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DCC8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180063A04 (-Register@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CListSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CursorSuggestedColorsSetting,>(
        SystemSettings::DataModel::CListSetting **a1)
{
  SystemSettings::DataModel::CListSetting *v2; // rax
  SystemSettings::DataModel::CListSetting *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CListSetting *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CListSetting::CListSetting(v2);
    *((_QWORD *)v3 + 29) = 0LL;
    *((_QWORD *)v3 + 28) = (char *)v3 + 216;
    *((_QWORD *)v3 + 27) = (char *)v3 + 216;
    *(_QWORD *)v3 = &SystemSettings::DataModel::CursorSuggestedColorsSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CursorSuggestedColorsSetting::`vftable';
    *((_DWORD *)v3 + 60) = 0;
    *((_DWORD *)v3 + 61) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Register(
      v4,
      (__int64)v3 + 208);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
