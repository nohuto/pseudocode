/*
 * XREFs of ??$Make@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180064004
 * Callers:
 *     ?CreateInstance@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180062610 (-CreateInstance@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800620EC (--0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CMouseKeyRangeSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting,>(
        SystemSettings::DataModel::CMouseKeyRangeSetting **a1)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting *v2; // rax
  SystemSettings::DataModel::CMouseKeyRangeSetting *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)operator new(
                                                             0x138uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting(v2);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 30) = &SystemSettings::DataModel::CMouseKeyRangeSetting::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
