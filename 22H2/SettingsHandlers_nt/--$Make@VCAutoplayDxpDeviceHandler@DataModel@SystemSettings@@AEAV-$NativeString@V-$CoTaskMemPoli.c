/*
 * XREFs of ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180089FE0
 * Callers:
 *     ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800899D0 (-GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008422C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180089018 (--0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CAutoplayDeviceHandler **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDxpDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        SystemSettings::DataModel::CAutoplayDeviceHandler **a1,
        const unsigned __int16 **a2)
{
  SystemSettings::DataModel::CAutoplayDeviceHandler *v4; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v5; // rbx
  const unsigned __int16 *v6; // rsi

  *a1 = 0LL;
  v4 = (SystemSettings::DataModel::CAutoplayDeviceHandler *)operator new(
                                                              0xE8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(v4, v6);
    *(_QWORD *)v5 = &SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v5 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v5 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v5 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v5 + 28) = 0LL;
    if ( v6 )
      Windows::Internal::String::_InitializeHelper((HSTRING *)v5 + 28, (const WCHAR *)v6);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
    v5 = 0LL;
  }
  if ( v5 )
    operator delete(v5);
  return a1;
}
